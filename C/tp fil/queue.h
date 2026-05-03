#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>

typedef struct queue_s queue;


queue * queue_make();

void queue_free(queue * q);

void queue_add(queue *q, int x);

int queue_pop(queue *q);

bool queue_is_empty(queue *q);

void queue_print(queue *q);

#endif
