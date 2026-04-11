/******************************************************************************

questão 01 - . Fa¸ca um fluxograma de um algoritmo que recebe o raio de um disco e calcula a sua ´area e o seu
per´ımetro. Considere que π = 3.14
*******************************************************************************/
#include <stdio.h>
#define pi 3.14

int main()
{
   int r;
   float area, per;
   
   printf("Digite o raio do disco: ");
   scanf("%d", &r);
   
   area = pi * (r * r);
   
   printf("A área do disco é: %2.f \n", area);
   
   per = 2 * r * pi;
   
   printf("O perímetro do disco é: %2.f \n", per);

    return 0;
}
