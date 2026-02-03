#!/bin/bash

# ==============================================================================
# Script de déploiement des tests pour TPCAS
# Produit un rapport unique avec résultats et score global.
# ==============================================================================

# Configuration
TPCAS="./bin/tpcas"
GOOD_DIR="test/good"
SYN_ERR_DIR="test/syn-err"

# Couleurs pour la sortie
GREEN='\033[0;32m'
RED='\033[0;31m'
BLUE='\033[0;34m'
YELLOW='\033[1;33m'
CYAN='\033[0;36m'
NC='\033[0m' # No Color
BOLD='\033[1m'

# Compteurs
TOTAL_TESTS=0
PASSED_TESTS=0
FAILED_TESTS=0

GOOD_PASSED=0
GOOD_TOTAL=0
SYN_PASSED=0
SYN_TOTAL=0

FAILED_FILES=""

# Vérification/Compilation du binaire
if [ ! -f "$TPCAS" ]; then
    echo -e "${YELLOW}Avertissement : $TPCAS non trouvé. Lancement de 'make'...${NC}"
    make all > /dev/null
    if [ $? -ne 0 ]; then
        echo -e "${RED}Erreur : La compilation a échoué. Abandon.${NC}"
        exit 1
    fi
    echo -e "${GREEN}Compilation réussie.${NC}\n"
fi

echo -e "${CYAN}${BOLD}======================================================================${NC}"
echo -e "${CYAN}${BOLD}             RAPPORT DE DÉPLOIEMENT DES TESTS - TPCAS                ${NC}"
echo -e "${CYAN}${BOLD}======================================================================${NC}"

# --- Tests des fichiers "GOOD" ---
echo -e "\n${BLUE}${BOLD}>>> Analyse des fichiers valides (attendu : SUCCÈS)${NC}"
if [ -d "$GOOD_DIR" ]; then
    for f in "$GOOD_DIR"/*.tpc; do
        if [ -f "$f" ]; then
            ((TOTAL_TESTS++))
            ((GOOD_TOTAL++))
            # Exécution silencieuse
            $TPCAS < "$f" > /dev/null 2>&1
            if [ $? -eq 0 ]; then
                echo -e "${GREEN}[OK]${NC} $f"
                ((PASSED_TESTS++))
                ((GOOD_PASSED++))
            else
                echo -e "${RED}[ÉCHEC]${NC} $f (devrait être valide)"
                ((FAILED_TESTS++))
                FAILED_FILES+="\n  - $f (Erreur inattendue)"
            fi
        fi
    done
else
    echo -e "${YELLOW}Répertoire $GOOD_DIR introuvable.${NC}"
fi

# --- Tests des fichiers "SYN-ERR" ---
echo -e "\n${BLUE}${BOLD}>>> Analyse des fichiers avec erreurs (attendu : ÉCHEC)${NC}"
if [ -d "$SYN_ERR_DIR" ]; then
    # On parcourt récursivement pour trouver tous les .tpc dans syn-err
    while IFS= read -r f; do
        if [ -f "$f" ]; then
            ((TOTAL_TESTS++))
            ((SYN_TOTAL++))
            $TPCAS < "$f" > /dev/null 2>&1
            if [ $? -ne 0 ]; then
                echo -e "${GREEN}[OK]${NC} $f (erreur détectée)"
                ((PASSED_TESTS++))
                ((SYN_PASSED++))
            else
                echo -e "${RED}[ÉCHEC]${NC} $f (devrait échouer)"
                ((FAILED_TESTS++))
                FAILED_FILES+="\n  - $f (Passé malgré l'erreur syntaxique)"
            fi
        fi
    done < <(find "$SYN_ERR_DIR" -name "*.tpc" | sort)
else
    echo -e "${YELLOW}Répertoire $SYN_ERR_DIR introuvable.${NC}"
fi

# --- Calcul du Score ---
if [ $TOTAL_TESTS -gt 0 ]; then
    # Utilisation de awk pour le calcul du score (plus universel que bc)
    SCORE=$(awk "BEGIN {printf \"%.2f\", ($PASSED_TESTS * 100) / $TOTAL_TESTS}")
    SCORE_INT=$(echo "$SCORE" | cut -d'.' -f1)
else
    SCORE="0.00"
    SCORE_INT=0
fi

# --- Résumé Final ---
echo -e "\n${CYAN}${BOLD}======================================================================${NC}"
echo -e "${CYAN}${BOLD}                         RÉSUMÉ FINAL                                 ${NC}"
echo -e "${CYAN}${BOLD}======================================================================${NC}"
printf "${BOLD}%-20s${NC} %d\n" "Total des tests :" $TOTAL_TESTS
printf "${GREEN}${BOLD}%-20s${NC} %d\n" "Réussis :" $PASSED_TESTS
printf "${RED}${BOLD}%-20s${NC} %d\n" "Échoués :" $FAILED_TESTS

echo -e "\n${BOLD}Détails par catégorie :${NC}"
printf "  - Fichiers valides   : %d / %d\n" $GOOD_PASSED $GOOD_TOTAL
printf "  - Fichiers invalides : %d / %d\n" $SYN_PASSED $SYN_TOTAL

echo -en "\n${BOLD}SCORE GLOBAL :   ${NC} "
if [ "$SCORE_INT" -eq 100 ]; then
    echo -e "${GREEN}${BOLD}${SCORE} %${NC}"
elif [ "$SCORE_INT" -ge 80 ]; then
    echo -e "${YELLOW}${BOLD}${SCORE} %${NC}"
else
    echo -e "${RED}${BOLD}${SCORE} %${NC}"
fi

if [ $FAILED_TESTS -gt 0 ]; then
    echo -e "\n${RED}${BOLD}Liste des fichiers en échec :${NC}$FAILED_FILES"
fi

echo -e "${CYAN}${BOLD}======================================================================${NC}"

# Retourne un code d'erreur si au moins un test a échoué
exit $FAILED_TESTS
