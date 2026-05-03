#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include "stack.h"

struct cell_s {
    int val;
    struct cell_s *next;
};

typedef struct cell_s cell;

struct stack_s {
    cell *first;
};

stack *
st_make(void)
{
    stack *st = malloc(sizeof(stack));
    st->first = NULL;
    return st;
}

void
st_free(stack * st)
{
    cell *current = st->first;
    while (current != NULL) {
        cell *next = current->next;
        free(current);
        current = next;
    }
    free(st);
}

bool
st_is_empty(stack *st)
{
    return st->first == NULL;
}

void
st_push(stack *st, int x)
{
    cell *new = malloc(sizeof(cell));
    new->val = x;
    new->next = st->first;
    st->first = new;
}

int
st_pop(stack *st)
{
    assert (!st_is_empty(st));
    cell *first = st->first;
    int x = first->val;
    st->first = first->next;
    free(first);
    return x;
}

void
st_print(stack *st)
{
    cell *current = st->first;
    printf("⇔ ");
    if (current == NULL) {
        printf("]");
        return;
    }
    while (true) {
        printf("%d", current->val);
        current = current->next;
        if (current == NULL) break;
        printf(", ");
    }
    printf("]");
    (void) st;
}
