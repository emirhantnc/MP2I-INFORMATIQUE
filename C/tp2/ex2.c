#include <stdio.h>


int search(int v , int a[], int n){

    int indice = -1;
    for(int i = 0 ; i < n ; i= i +1){

	if(a[i] ==v && indice == -1 ){

	    indice = i;
	} 
    }
    return indice;

    
 }


int main(void){

    int t[5] = {1923,2,1923,2,1923};

    
    printf("%d",search (1923,t,5));


    
    return 0;
 }
