#include <stdio.h>
#include <stdlib.h>
#include "ST.h"

struct Node
{
    Key key;
    Value val;
    Node *left, *right;
    int size;
};

Node *root;

static int size(Node *n)
{
    if (n == NULL)
        return 0;

    return n->size;
}

int ST_size()
{
    return size(root);
}

int compare(Key a, Key b)
{
    if (a == b)
        return 0;

    if (a < b)
        return -1;

    return 1;
}

Node *create_node(Key k, Value v)
{
    Node *n = malloc(sizeof(Node));
    n->left = n->right = NULL;
    n->key = k;
    n->val = v;

    return n;
}

void ST_put(Key key, Value value)
{
    root = rec_put(root, key, value);
}

static Node *rec_put(Node *n, Key key, Value val)
{
    if (n == NULL)
    {
        return create_node(key, val);
    }

    int cmp = compare(key, n->key);

    if (cmp < 0)
    {
        n->left = rec_put(n->left, key, val);
    }
    else if (cmp > 0)
    {
        n->right = rec_put(n->right, key, val);
    }
    else
    {
        n->val = val;
    }

    n->size = size(n->left) + size(n->right) + 1;

    return n;
}

Value ST_get(Key key)
{
    return rec_get(root, key);
}

static Value *rec_get(Node *n, Key key)
{
    if (n == NULL)
    {
        return NULL_KEY;
    }

    int cmp = compare(key, n->key);

    if (cmp < 0)
    {
        return rec_get(n->left, key);
    }
    else if (cmp > 0)
    {
        return rec_get(n->right, key);
    }
    else
    {
        return n->val;
    }
}

static Node *rec_floor(Node *n, Key key)
{
    if(n == NULL)
    {
        return NULL;
    }

    int cmp = compare(key, n->key);

    if(cmp == 0)
    {
        return n;
    }

    if(cmp < 0)
    {
        return rec_floor(n->left, key);
    }

    Node *t = rec_floor(n->right, key);

    if(t != NULL)
    {
        return t;
    }
    else
    {
        return n;
    }
}

Key ST_floor(Key key)
{
    Node *n = rec_floor(root, key);

    if(n == NULL)
    {
        return NULL_KEY;
    }

    return n->key;
}

static int rec_rank(Node *n, Key key)
{
    if(n == NULL)
    {
        return 0;
    }

    int cmp = compare(key, n->key);

    if(cmp < 0)
    {
        return rec_rank(n->left, key);
    } 
    else if (cmp > 0)
    {
        return 1 + size(n->left) + rec_rank(n->right, key);
    }
    else
    {
        return size(n->left);
    }
}

int ST_rank(Key key)
{
    return rec_rank(root, key);
}

int rec_height(Node *n)
{
    if(n == NULL)
    {
        return -1;
    }

    int leftHeight = rec_height(n->left);
    int rightHeight = rec_height(n->right);

    int height = 0;

    if(leftHeight > rightHeight)
    {
        height = leftHeight + 1;
    }
    else
    {
        height = rightHeight + 1;
    }

    return height;
}

int not_rec_height(Node *n)
{
    while (1)
    {
        
    }
    
}