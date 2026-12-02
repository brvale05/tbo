#include <stdio.h>
#include <stdlib.h>

typedef struct BST BST;

struct BST 
{
    BST *left, *right;
    int key;
    int size;
};

BST *insert(BST *n, int key)
{

}

BST *BST_perfect(BST *n, int keys[], int lo, int hi)
{
    if(hi < lo)
    {
        return n;
    }

    int mid = lo + (hi - lo) / 2;

    n = insert(n, keys[mid]);

    n->left = BST_perfect(n->left, keys, lo, mid - 1);
    n->right = BST_perfect(n->right, keys, mid + 1, hi);

    return n;
}
