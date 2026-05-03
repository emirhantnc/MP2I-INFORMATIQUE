#include <stdio.h>


void  affiche(int t[])
{

    for(int i = 0; i < 10 ; i+=1){
	printf("%d\n", t[i]);
    }
}

int main(void){


    
    
    int tab [10]= {0};

    char c = 0;
    int elem = 0;

    while(c != 'q'){

	scanf("%c", &c);

	if (c == '.'){     // . affiche le tableau

	    printf("%d", tab[elem-1]);
	}
	
	if (c == 'q') { //quitte 
	    
	    break;
	}
	
	if (c=='x') { //multipilie le dernier et avant dernier elem du tab

	    if (elem >= 2){
	    tab[elem-2] = tab[elem-2] * tab[elem-1];
	    elem -= 1;
	    }
	}

	if (c== '+') { //aditionne le dernier et avant dernier elem du tab

	    if (elem >= 2){
	    tab[elem-2] = tab[elem-2] + tab[elem-1];
	    elem -=1;
	    }
	}
	if( '0' <= c && c <= '9'){ // entrée entre 0 et 9

    tab[elem] = c- '0';
    elem+=1;
    }

    
	
    }
   
}
