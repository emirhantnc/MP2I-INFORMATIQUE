#include <stdlib.h>
#include <stdio.h>
#include "stack.h"




struct cell_s{
    int elt;
    struct cell_s *next;

};

typedef struct cell_s cell;



struct stack_s {

    cell* first;
};




stack*
st_make(void){
    stack *s = malloc(sizeof(struct stack_s));
    s->first = NULL;
    return s;


    
    
}

bool
st_is_empty(stack *s){

    return s->first == NULL ;

}


void
st_print(stack *s)
{
    cell *current = s->first;
    while (current != NULL){
	printf("%d", current->elt);
	if (current->next != NULL){
	    printf(",");
	}
	current = current->next;
    }

    
}

int pop (stack *s){

    assert (!st_is_empty(s));

    

}


void
st_free(stack *s){

    cell *new = s->next;
    while (s->first != NULL){
        cell *scd= new->next;
	free(new);
	new = scd;
	    
}





