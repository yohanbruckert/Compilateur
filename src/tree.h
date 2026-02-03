/* tree.h */

#ifndef TREE_H
#define TREE_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum {
  PROG,
  DECL_VARS,
  DECL_VAR,
  DECL_FONCTS,
  DECL_FONCT,
  EN_TETE_FONCT,
  PARAMETRES,
  LIST_TYP_VAR,
  CORPS,
  DECL_VARS_LOCAL,
  SUITE_INSTR,
  INSTR,
  RETURN_INSTR,
  IF_INSTR,
  WHILE_INSTR,
  ASSIGN,
  CALL,
  ARGUMENTS,
  LIST_EXP,
  EXP,
  LVALUE,
  IDENT_NODE,
  NUM_NODE,
  CHARACTER_NODE,
  TYPE_NODE,
  VOID_NODE,
  STRUCT_NODE,
  CHAMPS,
  DECLARATEURS,
  OR_NODE,
  AND_NODE,
  EQ_NODE,
  ORDER_NODE,
  ADDSUB_NODE,
  DIVSTAR_NODE,
  NOT_NODE,
  FIELD_ACCESS
} label_t;

typedef struct Node {
  label_t label;
  struct Node *firstChild, *nextSibling;
  int lineno;
  char value[64];
} Node;

Node *makeNode(label_t label);
void addSibling(Node *node, Node *sibling);
void addChild(Node *parent, Node *child);
void deleteTree(Node*node);
void printTree(Node *node);

#define FIRSTCHILD(node) node->firstChild
#define SECONDCHILD(node) node->firstChild->nextSibling
#define THIRDCHILD(node) node->firstChild->nextSibling->nextSibling

#endif
