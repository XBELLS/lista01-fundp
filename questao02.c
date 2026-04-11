/******************************************************************************

questão 02 -  Fa¸ca um fluxograma de um algoritmo que recebe o lado de um quadrado e calcula sua ´area e seu
per´ımetro
*******************************************************************************/
#include <stdio.h>


int main()
{
  int l, area, per;
  
  printf("Qual o lado do quadrado?: ");
  scanf("%d", &l);
  
  area = l * l;
  
  printf("A área do quadrado é: %d \n", area);
  
  per = 2 * (l + l);
  
  printf("O perímetro do quadrado é: %d", per);

    return 0;
}
