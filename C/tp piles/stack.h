#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdbool.h>



typedef struct stack_s stack;

stack * st_make (void);
void st_free( stack *s);
void st_push(stack * s, int x);
int st_pop(stack*s);
bool st_is_empty(stack *s);
void st_print(stack*s);

	      
#endif
