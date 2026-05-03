#include <stdio.h>
#include <stdlib.h>
#include <time.h>



void show (double *t, int n){
    printf("\n");
    printf("[");
    for (int i = 0 ; i < n ; i++){
	if (i > 0 ){
	    printf(",");
	}
	printf("%f", t[i]);
	
    }
    printf("]");
}
void swap(double *t, int i , int j){

    double temp = t[i];

    t[i] = t[j];
    t[j] = temp;
    
}

int pivot(double* t, int a , int b){

    return (a+b)/2;
    
}



int partition (double *t,int a ,int b){

    int piv = pivot(t,a,b);
    printf("%d\n", piv);
    swap (t,piv,a);
    int s = a+1;
    
    for (int i = a+1; i<=b; i+=1){
	if (t[i] < t[a]){
	    swap (t, i ,s );
	    s+=1;
	    
	    
	}
	
	
    }
    
    swap(t,s-1,a);
    return s-1;
}


void quicksort(double *t, int a, int b) {
    if (a < b) {
        // On trouve la position du pivot
        int p = partition(t, a, b);
        
        // On recommence à gauche et à droite
        quicksort(t, a, p - 1);
        quicksort(t, p + 1, b);
    }
}



int main(void) {
    double t[6] = {5.1, 4.8, 8.4, 2.3, 1.2, 4.2};
    int n = 6;

    printf("Avant :");
    show(t, n);

    quicksort(t, 0, n - 1); // Appel de la fonction de tri

    printf("\nApres :");
    show(t, n);
    printf("\n");

    return 0;
}
