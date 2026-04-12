/******************************************************************************

questao 07 - Escreva um programa que receba duas datas e verifique qual delas e cronologicamente menor. 
Represente uma data como 3 inteiros (dia, mˆes e ano). Caso as datas sejam iguais, imprima: ”S˜ao
iguais”.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int d, m , a;
    int x, y, z;
    
    
    printf("Digite a primeira data em dia, mês e ano \n");
    printf("Dia: \n");
    scanf("%d", &d);
    printf("Mês: \n");
    scanf("%d", &m);
    printf("Ano: \n");
    scanf("%d", &a);

    printf("Digite a segunda data em dia, mês e ano \n ");
    printf("Dia: \n");
    scanf("%d", &x);
    printf("Mês: \n");
    scanf("%d", &y);
    printf("Ano: \n");
    scanf("%d", &z);
    
    
    //explicando o elseif(se a for igual a z e m for menor que y, ou a for igual
    //a z e m for igual a y e d for menor que x a primeira é menor)
    if(a==z && m==y && d==x){
        printf("São iguais");
    } else if(a < z || ( a==z && m<y) || (a==z && m==y && d<x)){ //código principal
        printf("A primeira data é menor");
    }else{
        printf("A segunda data é menor");
    }
	return 0;
}
