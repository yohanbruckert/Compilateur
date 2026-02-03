CC = gcc
CFLAGS = -Wall -g -I$(SRCDIR) -I$(OBJDIR)
LEX = flex
YACC = bison

# Répertoires
SRCDIR = src
OBJDIR = obj
BINDIR = bin

# Fichiers sources
PARSER_SRC = $(SRCDIR)/le_parser.y
LEXER_SRC = $(SRCDIR)/le_lexer.lex
TREE_SRC = $(SRCDIR)/tree.c

# Fichiers générés
PARSER_C = $(OBJDIR)/le_parser.tab.c
PARSER_H = $(OBJDIR)/le_parser.tab.h
LEXER_C = $(OBJDIR)/lex.yy.c
PARSER_O = $(OBJDIR)/le_parser.tab.o
LEXER_O = $(OBJDIR)/lex.yy.o
TREE_O = $(OBJDIR)/tree.o

# Exécutable
EXEC = $(BINDIR)/tpcas

# Cible principale
all: dirs $(EXEC)

# Création des répertoires
dirs:
	@mkdir -p $(OBJDIR) $(BINDIR)

# Édition de liens
$(EXEC): $(PARSER_O) $(LEXER_O) $(TREE_O)
	$(CC) $(CFLAGS) -o $@ $^

# Compilation des objets
$(PARSER_O): $(PARSER_C)
	$(CC) $(CFLAGS) -c -o $@ $<

$(LEXER_O): $(LEXER_C)
	$(CC) $(CFLAGS) -c -o $@ $<

$(TREE_O): $(TREE_SRC) $(SRCDIR)/tree.h
	$(CC) $(CFLAGS) -c -o $@ $<

# Génération du parser avec Bison
$(PARSER_C) $(PARSER_H): $(PARSER_SRC)
	$(YACC) -d -o $(PARSER_C) $<

# Génération du lexer avec Flex
$(LEXER_C): $(LEXER_SRC) $(PARSER_H)
	$(LEX) -o $@ $<

# Nettoyage
clean:
	rm -rf $(OBJDIR)/* $(BINDIR)/tpcas

# Rebuild complet
rebuild: clean all

.PHONY: all clean rebuild dirs
