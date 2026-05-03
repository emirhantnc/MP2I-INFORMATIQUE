#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include "queue.h"

struct cell_s {
    int val;
    struct cell_s *next;
};

typedef struct cell_s cell;

struct queue_s {

    cell* first;
    cell* last;
};

    

queue *
queue_make(void)
{
    queue  *q = malloc(sizeof(queue));
    q->first = NULL;
    q->last = NULL;
    return q;
}

void
queue_free(queue * q)
{
    cell *current = q->first;
    while (current != NULL) {
        cell *next = current->next;
        free(current);
        current = next;
    }
    free(q);
}

bool
queue_is_empty(queue *q)
{
    return q->first == NULL;
}

void
queue_add(queue *q, int x)
{
    cell *new = malloc(sizeof(cell));
    new->val = x;
    new->next = NULL;
    q->last = new;
}

int
queue_take(queue *q)
{
    assert (!queue_is_empty(q));
    cell *first = q->first;
    int x = first->val;
    q->first = first->next;
    free(first);
    return x;
}

void
queue_print(queue *q)
{
    cell *current = q->first;
    printf("⇔");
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

}

