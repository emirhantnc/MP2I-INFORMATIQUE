

#include <stdio.h>

int main(void){

int n = 0;
scanf("%d", &n);

for(int i =1 ; i<=n; i=i+1){

	for (int j =1 ; j<=n; j = j+1){



	if(i==1 || i == n || j == 1|| j== n){
	
	printf("*");
	} else {

	    printf(" ");
	}
	
        

	}
	printf("\n");
}


return 0;
}

