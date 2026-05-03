#include <stdio.h>
#include <stdlib.h>
struct fract {

    long long int num, dem;

};

void print(struct fract x){

    printf("%lld/ \n", x.num);
    printf("%lld \n", x.dem);
}


int pgcd (long long int a, long long int b){

    while(  b != 0){
       
	a = b;
	b = a%b;
    
	
    }
    return a;
}

    



//2 TABLEAUX

struct array {

    int *a;
    int len;
};

struct array *new_array(int n ){

    
    struct array* t = malloc(sizeof(struct array));

    (*t).a = malloc(sizeof(int)*n);
    (*t).len = n;

    for(int i = 0 ; i < n ; i+=1){
	(*t).a[i]  = 0;
    }
    return t;
    
}

void destroy_array(struct array *a){

    free((*a).a);
    free(a);
}


struct array *read_array(int n){

    
    struct array* r = new_array(n);
    for(int i = 0; i < n ; i +=1){

	scanf("%d", &r->a[i]);

       
    }
    return r;
    
}


void
print_array(struct array *a){

    
    printf("{");
	for(int i  = 0 ; i < a->len ; i +=1 ){


	    if (i>0) printf(", ");
	    printf("%d", a->a[i]);
	}
	printf("}");
}



int main(void){


   
    
    struct array * tableau = read_array(5);
    print_array(tableau);
    
    destroy_array(tableau);
    

    
    return 0;
    
}
