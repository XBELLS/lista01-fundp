/******************************************************************************

questao 05-  Escreva um programa que leia 3 numeros reais e os imprima em ordem crescente

*******************************************************************************/
#include <stdio.h>

int main()
{
	int a, b, c;

	printf("Digite a: \n");
	scanf("%d", &a);
	printf("Digite b: \n");
	scanf("%d", &b);
	printf("Digite c: \n");
	scanf("%d", &c);
	
    if(a>=b && b>=c){
        printf("menor pro maior: %d %d %d", c, b, a);
    }else if(a>=c && c>=b){
        printf("menor pro maior: %d %d %d", b, c, a);
    }else if(b>=a && a>=c){
        printf("menor pro maior: %d %d %d", c, a, b);
    }else if(b>=c && c>=a){
         printf("menor pro maior: %d %d %d", a, c, b);
    }else if(c>=a && a>=b){
         printf("menor pro maior: %d %d %d", b, a, c);
    } else{
         printf("menor pro maior: %d %d %d", a, b, c);
    }


	return 0;
}
