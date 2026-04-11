/******************************************************************************

questao 06 - 6. Escreva um programa que dado uma coordenada (x,y)do plano cartesiano,
imprima o quadrante que ela pertence. Caso n˜ao perten¸ca a nenhum quadrante,
imprima a mensagem: ”Nao pertence a nenhum quadrante”

*******************************************************************************/
#include <stdio.h>

int main()
{
    int x, y;
    
    printf("Digite o valor de x: ");
    scanf("%d", &x);
    printf("Digite o valor de y: ");
    scanf("%d", &y);
    
    if(x>0 && y>0){
        printf("O ponto está no primeiro quadrante");
    } else if(x>0 && y<0){
        printf("O ponto está no quarto quadrante");
    } else if(x<0 && y>0){
       printf("O ponto está no segundo quadrante"); 
    } else if(x<0 && y<0){
        printf("O ponto está no terceiro quadrante");
    }else if(x==0 && y==0){
        printf("O ponto está na origem");
    }else{
        printf("Não pertence a nenhuma quadrante");
    }
	return 0;
}
