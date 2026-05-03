#include <stdio.h>
#include <stdlib.h>


struct lists {

    int val;
    struct lists *next;

};
typedef struct lists list;    

list *
cons (int val, list* next){
    list *l = malloc(sizeof(list));
    l -> val = val;
    l -> next = next;
    return l;
}

list *
make_list(int n){

    
	if (n<= 0){
	    return NULL;
	}
	return cons(0, make_list(n-1));
    
}

void
free_list(list* l){

    if (l== NULL){
	return;
    }
    free_list(l->next);
    free(l);
}

void
print_list(list *l){

    
    if(l==NULL){
	
	return;
	
    }
    printf("%d ", l-> val);
    print_list(l->next);
    
}

int length(list * l){

    if(l == NULL){
	return 0;
    }

    return 1 + length(l->next);

}


void set(list *l, int i , int x){

    if (i ==  0){

	l->val = x;
	return;
    }

    set(l -> next , i-1, x);
    
}


int get(list *l, int i){


    if(i==0){

	return l->val;
    }

    return get(l->next, i-1);
}


list * insert (list *l, int i , int x){

    list * ls =  make_list(length(l));
    for (int k = 0 ; k < length(ls); k++){

	if (k==i){
	    set(ls , i , x);
	}
	else
	    {
	    ls -> val = l -> val; 
	}
	
    }
	     
    return ls;
}


int main(void){
    
  
    list * l = make_list(10);

    print_list(l);
    printf("\n");
    set(l, 3, 5);
    printf("%d", get(l,3));
    
    free_list(l);
}
