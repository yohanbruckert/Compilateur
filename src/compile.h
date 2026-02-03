/* compile.h */

#ifndef COMPILE_H
#define COMPILE_H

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

Symbol* add_symbol(SymbolTable *table, char *name, char *type);
void fill_global_table(SymbolTable *global_table, Node *root);
void process_function(Node *func_node);


#endif