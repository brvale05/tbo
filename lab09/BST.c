#include <stdio.h>
#include <stdlib.h>

#include "BST.h"

struct Node
{
    Node *left;
    Node *right;

    Key key;
};

static Node *root = NULL;

static int compare(Key a, Key b)
{
    if (a == b)
    {
        return 0;
    }

    if (a < b)
    {
        return -1;
    }

    return 1;
}

void BST_create()
{
    root = NULL;
}

static Node *rotate_right(Node *n)
{
    Node *t = n->left;
    n->left = t->right;
    t->right = n;

    return t;
}

static Node *rotate_left(Node *n)
{
    Node *t = n->right;
    n->right = t->left;
    t->left = n;

    return t;
}

static Node *create_node(Key key)
{
    Node *n = malloc(sizeof(Node));
    n->right = n->left = NULL;
    n->key = key;

    return n;
}

static void BST_rec_destroy(Node *n)
{
    if (n)
    {
        BST_rec_destroy(n->left);
        BST_rec_destroy(n->right);
        free(n);
    }
}

void BST_destroy()
{
    BST_rec_destroy(root);
    root = NULL;
}

static Node *BST_rec_insert(Node *n, Key key)
{
    if (n == NULL)
    {
        n = create_node(key);
        return n;
    }

    int cmp = compare(key, n->key);

    if (cmp == 0)
    {
        return n;
    }
    else if (cmp < 0)
    {
        n->left = BST_rec_insert(n->left, key);
        n = rotate_right(n);
    }
    else
    {
        n->right = BST_rec_insert(n->right, key);
        n = rotate_left(n);
    }

    return n;
}

void BST_insert(Key k)
{
    root = BST_rec_insert(root, k);
}

static int rec_height(Node *n)
{
    if (n == NULL)
    {
        return -1;
    }

    int leftHeight = rec_height(n->left);
    int rightHeight = rec_height(n->right);

    if (leftHeight > rightHeight)
    {
        return leftHeight + 1;
    }
    else
    {
        return rightHeight + 1;
    }
}

int height()
{
    return rec_height(root);
}

static void visit(Node *n)
{
    if (n)
    {
        visit(n->left);
        printf("%d ", n->key);
        visit(n->right);
    }
}

void traverse()
{
   visit(root);
}
