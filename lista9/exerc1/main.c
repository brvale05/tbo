#include "ST.h"

#include <stdio.h>
#include <stdlib.h>

void visit(Key key, Value val)
{
    printf("%c %i\n", key, val);
}

int main(void)
{
    int N = 300;

    ST_init(N);

    for (int i = 0; i < 13; i++)
    {
        char key;
        scanf("%c ", &key);
        ST_put(key, i);
    }

    ST_traverse(visit);
    ST_finish();
}