#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "BST.h"

int main()
{
    srand(time(NULL));

    int N = 10;

    BST_create();

    for (int i = 0; i < N; i++)
    {
        int num = rand() % N;

        printf("%d\n", num);

        BST_insert(num);
    }

    traverse();

    printf("\n");
    
    printf("%d ", height());

    BST_destroy();

    return 0;
}