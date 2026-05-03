#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void print_solutions_simple(int size, int placed , int* positions){

    printf("(%d, {", placed);
    for(int i = 0 ; i<size; i ++){
	if(i >0){
	    printf(", ");
		}
	printf("%d", positions[i]);
    }
    printf("})");
}


int main(void)
	      {
		  

 return 0;
    
}
