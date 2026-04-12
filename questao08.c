/******************************************************************************

questao 08. Escreva um programa que receba duas datas e calcule o n´umero de dias de diferen¸ca entre elas.
Assuma que todos os anos possuem 365 dias.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a, b, c;
    int x, y, z;
    int total1, total2, diferenca;
    
    printf("Digite o ano: ");
    scanf("%d", &a);
    
    printf("Digite o mes: ");
    scanf("%d", &b);
    
    printf("Digite o dia: ");
    scanf("%d", &c);
    
     printf("Digite o ano: ");
    scanf("%d", &x);
    
    printf("Digite o mes: ");
    scanf("%d", &y);
    
    printf("Digite o dia: ");
    scanf("%d", &z);
    
    total1 = a * 365 + b * 30 + c;
    total2 = x * 365 + y * 30 + z;
    
    if(total1>total2){
        diferenca = total1 - total2;
    }else{
        diferenca = total2 - total1;
    }
    printf("A diferença de dias é de: %d", diferenca);
    
    
    
    
    
	return 0;
}
