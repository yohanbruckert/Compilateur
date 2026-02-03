/* tree.c */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree.h"
extern int ligne;       /* from lexer */

static const char *StringFromLabel[] = {
  "PROG",
  "DECL_VARS",
  "DECL_VAR",
  "DECL_FONCTS",
  "DECL_FONCT",
  "EN_TETE_FONCT",
  "PARAMETRES",
  "LIST_TYP_VAR",
  "CORPS",
  "DECL_VARS_LOCAL",
  "SUITE_INSTR",
  "INSTR",
  "RETURN_INSTR",
  "IF_INSTR",
  "WHILE_INSTR",
  "ASSIGN",
  "CALL",
  "ARGUMENTS",
  "LIST_EXP",
  "EXP",
  "LVALUE",
  "IDENT_NODE",
  "NUM_NODE",
  "CHARACTER_NODE",
  "TYPE_NODE",
  "VOID_NODE",
  "STRUCT_NODE",
  "CHAMPS",
  "DECLARATEURS",
  "OR_NODE",
  "AND_NODE",
  "EQ_NODE",
  "ORDER_NODE",
  "ADDSUB_NODE",
  "DIVSTAR_NODE",
  "NOT_NODE",
  "FIELD_ACCESS"
};

Node *makeNode(label_t label) {
  Node *node = malloc(sizeof(Node));
  if (!node) {
    printf("Run out of memory\n");
    exit(1);
  }
  node->label = label;
  node-> firstChild = node->nextSibling = NULL;
  node->lineno = ligne;
  node->value[0] = '\0';
  return node;
}

void addSibling(Node *node, Node *sibling) {
  if (node == NULL) return;
  Node *curr = node;
  while (curr->nextSibling != NULL) {
    curr = curr->nextSibling;
  }
  curr->nextSibling = sibling;
}

void addChild(Node *parent, Node *child) {
  if (parent == NULL || child == NULL) return;
  if (parent->firstChild == NULL) {
    parent->firstChild = child;
  }
  else {
    addSibling(parent->firstChild, child);
  }
}

void deleteTree(Node *node) {
  if (node == NULL) return;
  if (node->firstChild) {
    deleteTree(node->firstChild);
  }
  if (node->nextSibling) {
    deleteTree(node->nextSibling);
  }
  free(node);
}

void printTree(Node *node) {
  static bool rightmost[1024]; // tells if node is rightmost sibling
  static int depth = 0;       // depth of current node
  if (node == NULL) return;

  for (int i = 1; i < depth; i++) {
    printf(rightmost[i] ? "    " : "│   ");
  }
  if (depth > 0) {
    printf(rightmost[depth] ? "└── " : "├── ");
  }
  
  printf("%s", StringFromLabel[node->label]);
  if (node->value[0] != '\0') {
    printf(": %s", node->value);
  }
  printf("\n");
  
  depth++;
  for (Node *child = node->firstChild; child != NULL; child = child->nextSibling) {
    rightmost[depth] = (child->nextSibling) ? false : true;
    printTree(child);
  }
  depth--;
}
