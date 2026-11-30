#include <stdio.h>
#include <stdlib.h>

#include "BST.h"

struct Node
{
    Node *left;
    Node *right;

    Key key;
};

Node *root;

static int compare(Key a, Key b)
{
    if(a == b)
    {
        return 0;
    }

    if(a < b)
    {
        return -1;
    }

    return 1;
}

void BST_create()
{
    root = malloc(sizeof(Node));
    root->left = root->right = NULL;
}

static Node *create_node(Key key)
{
    Node *n = malloc(sizeof(Node));
    n->right = n->left = NULL;
    n->key = key;
}

void BST_destroy();

static Node *BST_rec_insert(Node *n, Key key)
{
    if (n == NULL)
    {
        n = create_node(key);
    }

    int cmp = compare(key, n->key);

    if(cmp == 0)
    {
        return n;
    }
    else if(cmp < 0)
    {
        n->left = BST_rec_insert(n->left, key);
    }
    else
    {
        n->right = BST_rec_insert(n->right, key);
    }
}

void BST_insert();
