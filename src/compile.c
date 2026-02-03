#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "tree.h"

typedef struct Symbol {
    char name[64];
    char type[16];
    struct Symbol *next;
} Symbol;

typedef struct SymbolTable {
    Symbol *head;
} SymbolTable;

Symbol* add_symbol(SymbolTable *table, char *name, char *type) {
    Symbol *current = table->head;
    while (current) {
        if (strcmp(current->name, name) == 0) {
            return current; 
        }
        current = current->next;
    }

    Symbol *new_sym = malloc(sizeof(Symbol));
    strncpy(new_sym->name, name, 64);
    strncpy(new_sym->type, type, 16);
    new_sym->next = table->head;
    table->head = new_sym;
    return new_sym;
}

void fill_global_table(SymbolTable *global_table, Node *root) {
    if (!root || root->label != PROG) return;
    Node *decl_vars = root->firstChild;
    while (decl_vars && decl_vars->label != DECL_VARS) 
        decl_vars = decl_vars->nextSibling;

    if (!decl_vars) return;
    for (Node *var = decl_vars->firstChild; var != NULL; var = var->nextSibling) {
        char *type = var->firstChild->value; 
        Node *declars = var->firstChild->nextSibling;
        for (Node *ident = declars->firstChild; ident != NULL; ident = ident->nextSibling) {
            add_symbol(global_table, ident->value, type);
        }
    }
}

void process_function(Node *func_node) {
    if (func_node->label != DECL_FONCT) return;

    SymbolTable *local_table = malloc(sizeof(SymbolTable));
    local_table->head = NULL;

    Node *en_tete = func_node->firstChild; 
    Node *params = en_tete->firstChild->nextSibling;

    for (Node *p = params->firstChild; p != NULL; p = p->nextSibling) {
        add_symbol(local_table, p->value, "param"); 
    }

    Node *corps = en_tete->nextSibling;
    Node *locales = corps->firstChild;

    if (locales && locales->label == DECL_VARS_LOCAL) {
        for (Node *v = locales->firstChild; v != NULL; v = v->nextSibling) {
             add_symbol(local_table, v->value, "local");
        }
    }
}