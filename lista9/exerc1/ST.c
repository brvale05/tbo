#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "ST.h"

#define NULL_VALUE -1
#define NULL_KEY '*'

struct ST
{
    char *keys;
    int *vals;

    int maxSize;
    int size;
};

ST *table;

void ST_init(int maxN)
{
    table = malloc(sizeof(ST));

    table->keys = malloc(sizeof(char) * maxN);
    table->vals = malloc(sizeof(int) * maxN);

    table->maxSize = maxN;
    table->size = 0;

    for (int i = 0; i < table->maxSize; i++)
    {
        table->keys[i] = NULL_KEY;
        table->vals[i] = NULL_VALUE;
    }
}

void ST_put(Key key, Value val)
{
    int flag = 0;

    for (int i = 0; i < ST_size(); i++)
    {
        if (table->keys[i] == key)
        {
            table->vals[i] = val;
            flag++;
            break;
        }
    }

    if (flag)
        return;

    if (ST_size() == table->maxSize)
    {
        return;
    }

    table->keys[ST_size()] = key;
    table->vals[ST_size()] = val;
    table->size++;
}

Value ST_get(Key key)
{
    for (int i = 0; i < ST_size(); i++)
    {
        if (table->keys[i] == key)
        {
            return table->vals[i];
        }
    }

    return NULL_VALUE;
}

bool ST_contains(Key key)
{
    return ST_get(key) != NULL_VALUE;
}

void ST_delete(Key key)
{
    ST_put(key, NULL_VALUE);
}

bool ST_empty()
{
    return ST_size() == 0;
}

int ST_size()
{
    return table->size;
}

void ST_finish()
{
    if (table)
    {
        if (table->keys)
        {
            free(table->keys);
        }

        if (table->vals)
        {
            free(table->vals);
        }

        free(table);
    }
}

void ST_traverse(void (*visit)(Key, Value))
{
    for (int i = 0; i < ST_size(); i++)
    {
        visit(table->keys[i], table->vals[i]);
    }
}