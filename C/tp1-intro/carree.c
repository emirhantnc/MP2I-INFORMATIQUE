#include <stdio.h>

int main(void){

int n = 0;
scanf("%d", &n);

for(int i =0 ; i<n; i=i+1){

	for (int j =0 ; j<n; j = j+1){
	
	printf("*");
	}

	printf("\n");
}


return 0;
}
