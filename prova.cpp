

// CRIA UM PROGRAMA QUE SOME 2 NUMERO USANDO SWITCH CASE;


#include<stdio.h>


int main (){
	int n1, n2, op, soma ;

    printf("digite 1: ");
    scanf("%d", &op);
     switch(op){
     case 1:
     	printf("digite numero 1 :");
     	scanf("%d", &n1);
     	 printf("digite numero 2 :");
     	 scanf("%d",&n2);
     	 soma= n1+ n2;
     	 printf("numeros somados %d", soma);
     	 break;

  }
return 0 ;
}




