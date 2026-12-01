#ifndef BST_H
#define BST_H

typedef struct node BST;

typedef int Key;
typedef int Value;

struct node {
    Key key;
    Value val;
    BST *l, *r;
    int size;
};

BST* BST_create();
void BST_destroy(BST*);

int BST_height(BST*);

BST* BST_insert(BST*, Key, Value);

BST* BST_balance(BST*);

#endif
