#ifndef BST_H
#define BST_H

typedef struct Node Node;

typedef int Key;

void BST_create();

void BST_destroy();

void BST_insert(Key k);

int height();

void traverse();

#endif