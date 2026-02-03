%code requires {
#include "tree.h"
}

%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree.h"

extern int ligne;
extern int colonne;
extern char *yytext;

int yylex(void);
void yyerror(const char *s);
Node *root;
%}

%union {
    int value;
    char *text;
    Node *node;
}

%token STRUCT TYPE VOID IF ELSE WHILE RETURN
%token <text> EQ ORDER ADDSUB DIVSTAR AND OR
%token <text> IDENT
%token <value> NUM CHARACTER
%token LEXICAL_ERROR

%type <node> Prog DeclVars Type Declarateurs Champs DeclFoncts DeclFonct EnTeteFonct Parametres ListTypVar Corps DeclVarsLocal SuiteInstr Instr Exp TB FB M E T F LValue Arguments ListExp

%%
Prog:  DeclVars DeclFoncts {
        $$ = makeNode(PROG);
        addChild($$, $1);
        addChild($$, $2);
        root = $$;
    }
    ;
Type:
       TYPE {
           $$ = makeNode(TYPE_NODE);
           strcpy($$->value, yytext);
       }
    |  STRUCT IDENT {
           $$ = makeNode(STRUCT_NODE);
           strcpy($$->value, $2);
           free($2);
       }
    ;
DeclVars:
       DeclVars Type Declarateurs ';' {
          $$ = $1;
          Node *decl = makeNode(DECL_VAR);
          addChild(decl, $2);
          addChild(decl, $3);
          addChild($$, decl);
       }
    |  DeclVars STRUCT IDENT '{' Champs '}' ';' {
          $$ = $1;
          Node *st = makeNode(STRUCT_NODE);
          strcpy(st->value, $3);
          free($3);
          addChild(st, $5);
          addChild($$, st);
       }
    |  { $$ = makeNode(DECL_VARS); }
    ;
Champs:
       Champs Type Declarateurs ';' {
           $$ = $1;
           Node *field = makeNode(DECL_VAR);
           addChild(field, $2);
           addChild(field, $3);
           addChild($$, field);
       }
    |  Type Declarateurs ';' {
           $$ = makeNode(CHAMPS);
           Node *field = makeNode(DECL_VAR);
           addChild(field, $1);
           addChild(field, $2);
           addChild($$, field);
       }
    ;
Declarateurs:
       Declarateurs ',' IDENT {
           $$ = $1;
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $3);
           free($3);
           addChild($$, id);
       }
    |  IDENT {
           $$ = makeNode(DECLARATEURS);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $1);
           free($1);
           addChild($$, id);
       }
    ;
DeclFoncts:
       DeclFoncts DeclFonct {
           $$ = $1;
           addChild($$, $2);
       }
    |  DeclFonct {
           $$ = makeNode(DECL_FONCTS);
           addChild($$, $1);
       }
    ;
DeclFonct:
       EnTeteFonct Corps {
           $$ = makeNode(DECL_FONCT);
           addChild($$, $1);
           addChild($$, $2);
       }
    ;
EnTeteFonct:
       Type IDENT '(' Parametres ')' {
           $$ = makeNode(EN_TETE_FONCT);
           addChild($$, $1);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $2);
           free($2);
           addChild($$, id);
           addChild($$, $4);
       }
    |  VOID IDENT '(' Parametres ')' {
           $$ = makeNode(EN_TETE_FONCT);
           addChild($$, makeNode(VOID_NODE));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $2);
           free($2);
           addChild($$, id);
           addChild($$, $4);
       }
    ;
Parametres:
       VOID {
           $$ = makeNode(PARAMETRES);
           addChild($$, makeNode(VOID_NODE));
       }
    |  ListTypVar {
           $$ = makeNode(PARAMETRES);
           addChild($$, $1);
       }
    ;
ListTypVar:
       ListTypVar ',' Type IDENT {
           $$ = $1;
           Node *param = makeNode(DECL_VAR);
           addChild(param, $3);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $4);
           free($4);
           addChild(param, id);
           addChild($$, param);
       }
    |  Type IDENT {
           $$ = makeNode(LIST_TYP_VAR);
           Node *param = makeNode(DECL_VAR);
           addChild(param, $1);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $2);
           free($2);
           addChild(param, id);
           addChild($$, param);
       }
    ;
Corps: '{' DeclVarsLocal SuiteInstr '}' {
        $$ = makeNode(CORPS);
        addChild($$, $2);
        addChild($$, $3);
    }
    ;
DeclVarsLocal:
       DeclVarsLocal Type Declarateurs ';' {
          $$ = $1;
          Node *decl = makeNode(DECL_VAR);
          addChild(decl, $2);
          addChild(decl, $3);
          addChild($$, decl);
       }
    |  DeclVarsLocal STRUCT IDENT '{' Champs '}' ';' {
          $$ = $1;
          Node *st = makeNode(STRUCT_NODE);
          strcpy(st->value, $3);
          free($3);
          addChild(st, $5);
          addChild($$, st);
       }
    |  { $$ = makeNode(DECL_VARS_LOCAL); }
    ;
SuiteInstr:
       SuiteInstr Instr {
           $$ = $1;
           addChild($$, $2);
       }
    |  { $$ = makeNode(SUITE_INSTR); }
    ;
Instr:
       LValue '=' Exp ';' {
           $$ = makeNode(ASSIGN);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  IF '(' Exp ')' Instr {
           $$ = makeNode(IF_INSTR);
           addChild($$, $3);
           addChild($$, $5);
       }
    |  IF '(' Exp ')' Instr ELSE Instr {
           $$ = makeNode(IF_INSTR);
           addChild($$, $3);
           addChild($$, $5);
           addChild($$, $7);
       }
    |  WHILE '(' Exp ')' Instr {
           $$ = makeNode(WHILE_INSTR);
           addChild($$, $3);
           addChild($$, $5);
       }
    |  IDENT '(' Arguments ')' ';' {
           $$ = makeNode(CALL);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $1);
           free($1);
           addChild($$, id);
           addChild($$, $3);
       }
    |  RETURN Exp ';' {
           $$ = makeNode(RETURN_INSTR);
           addChild($$, $2);
       }
    |  RETURN ';' {
           $$ = makeNode(RETURN_INSTR);
       }
    |  '{' SuiteInstr '}' {
           $$ = $2;
       }
    |  ';' {
           $$ = makeNode(INSTR);
       }
    ;

Exp :  Exp OR TB {
           $$ = makeNode(OR_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  TB { $$ = $1; }
    ;
TB  :  TB AND FB {
           $$ = makeNode(AND_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  FB { $$ = $1; }
    ;
FB  :  FB EQ M {
           $$ = makeNode(EQ_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  M { $$ = $1; }
    ;
M   :  M ORDER E {
           $$ = makeNode(ORDER_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  E { $$ = $1; }
    ;
E   :  E ADDSUB T {
           $$ = makeNode(ADDSUB_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  T { $$ = $1; }
    ;
T   :  T DIVSTAR F {
           $$ = makeNode(DIVSTAR_NODE);
           strcpy($$->value, $2);
           free($2);
           addChild($$, $1);
           addChild($$, $3);
       }
    |  F { $$ = $1; }
    ;
F   :  ADDSUB F {
           $$ = makeNode(ADDSUB_NODE);
           strcpy($$->value, $1);
           free($1);
           addChild($$, $2);
       }
    |  '!' F {
           $$ = makeNode(NOT_NODE);
           addChild($$, $2);
       }
    |  '(' Exp ')' { $$ = $2; }
    |  NUM {
           $$ = makeNode(NUM_NODE);
           sprintf($$->value, "%d", $1);
       }
    |  CHARACTER {
           $$ = makeNode(CHARACTER_NODE);
           sprintf($$->value, "'%c'", $1);
       }
    |  LValue { $$ = $1; }
    |  IDENT '(' Arguments ')' {
           $$ = makeNode(CALL);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $1);
           free($1);
           addChild($$, id);
           addChild($$, $3);
       }
    ;

LValue:
       IDENT {
           $$ = makeNode(LVALUE);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $1);
           addChild($$, id);
       }
    |  LValue '.' IDENT {
           $$ = makeNode(FIELD_ACCESS);
           addChild($$, $1);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, $3);
           addChild($$, id);
       }
    ;
Arguments:
       ListExp {
           $$ = makeNode(ARGUMENTS);
           addChild($$, $1);
       }
    |  { $$ = makeNode(ARGUMENTS); }
    ;
ListExp:
       ListExp ',' Exp {
           $$ = $1;
           addChild($$, $3);
       }
    |  Exp {
           $$ = makeNode(LIST_EXP);
           addChild($$, $1);
       }
    ;
%%

void yyerror(const char *s) {
    fprintf(stderr, "Erreur syntaxique ligne %d, colonne %d : %s\n", ligne, colonne, s);
}

int main(int argc, char *argv[]) {
    int show_tree = 0;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-t") == 0 || strcmp(argv[i], "--tree") == 0) {
            show_tree = 1;
        } else if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            printf("Usage: %s [OPTIONS] < FILE.tpc\n", argv[0]);
            printf("Options:\n");
            printf("  -t, --tree    Afficher l'arbre abstrait\n");
            printf("  -h, --help    Afficher l'aide\n");
            return 0;
        } else {
            fprintf(stderr, "Option inconnue : %s\n", argv[i]);
            return 2;
        }
    }

    if (yyparse() != 0) {
        return 1;
    }

    if (show_tree && root) {
        printTree(root);
    }

    if (root) {
        deleteTree(root);
    }
    
    return 0;
}