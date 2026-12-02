#include <stdio.h>
#include <stdlib.h>

typedef struct BST BST;

struct BST 
{
    BST *left, *right;
    int key;
    int size;
};

int height(BST *node)
{
    if(!node)
    {
        return 0;
    };

    int lh = height(node->left);
    int rh = height(node->right);

    if(lh > rh)
    {
        return lh + 1;
    }
    else
    {
        return rh + 1;
    }
}
