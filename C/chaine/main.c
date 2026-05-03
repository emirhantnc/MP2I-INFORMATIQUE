#include <stdio.h>


int slen(char *s){

	int i = 0;
	char current= s[0];
	while (current != '\0'){

	    i+=1;
	    current = s[i];
	}

	return i;
 }



char* maxsub(char*s){

    char *subString = malloc(sizeof(char) * n);
    char *subStringMax = malloc(sizeof(char) *n);
    int lenMax = 0;

    for(int i = 0 ; i < slen(s); i++){

       
        for(int j = i ; j < slen(s) ; j++){

	    
	    if (s[i] <= s[j]) {

		subString[j-i] =  s[j]; 
	    }	   
	}

	if (slen(subString) >= lenMax){
	    
	    subMax = slen(subString);
	    subStringMax = subString;
	}
	    
	    
    }

   
}





int
main(void)
{

    char *s= "hello";
printf("%d" , slen(s));



}

