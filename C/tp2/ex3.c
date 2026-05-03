#include <stdio.h>
#include <stdbool.h>

bool prime(int n){

    for(int i = 2; i< n ; i= i+1){

	if(n%i == 0){
	    return false;
	}

	
    }
    return true;
    
    
}


int nb_primes(int n){

    int a= 0;

    for(int i = 2; i <= n ; i= i+1){

	if (prime(i) == true) {
	    a+=1;
	}
    }

    return a;
}

int erathostene(bool t[] , int n) {


    
    
    for(int i = 0 ; i<=n ; i+=1 ){

	t[i] = true;
    }

    t[0] = false;
    t[1] = false;
    for(int i = 2 ; i <=n ; i+=1){

	if (t[i] % 2 == 0 ) {

	    for(int j = 0 ; j <= n ; j = j +i ) {
		t[j] = false;
	    }
	    
	}
    }
	
    }
    
 
}

int main(void){

    int t[5] = {false, false, false , false , false} 
	printf("%d",erathostene(t, 5));
    

    
    return 0;
}


