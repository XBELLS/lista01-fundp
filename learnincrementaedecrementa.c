/******************************************************************************
uso da incrementa e decrementa
*******************************************************************************/
#include <stdio.h>


int main()
{
  int a = 5;
  int b = 5;
  
  printf("----------------Pré-incremento-------------------- \n \n");
  //adiciona unidades
  //ambos os incrementos somam + 1 à variável, o que muda é que um adiciona antes de imprimir (++a)
  //e o outro adiciona depois de imprimir (a++)
  
  //adiciona antes de usar o valor
  printf("Pré-incremento: ++a =  %d \n", ++a); //vira 6 depois imprime o valor 6
  printf("O valor da variável depois do pré incremento: %d \n", a);
  
    printf("----------------Pós-incremento-------------------- \n \n");
  //pega o valor da variável e imprime ela, adicionando 1 depois de imprimida
  
  //imprime e depois soma 1 a variável
  printf("Pós-incremento: a++ = %d \n", a++); //imprime 5, depois vira 6
    printf("O valor da variável depois do pós incremento: %d \n", a);
  
  
   printf("----------------Pré-decremento-------------------- \n \n");
  //subtrai unidades
  
  //ambos os decrementos subtraem - 1 à variável, o que muda é que um subtrai
  //antes de imprimir (--a) e o outro subtrai e depois imprime (a--)
  
  
  printf("Pré-decremento: --b = %d \n", --b);
  printf("O valor da variável após o pré decremento: %d \n", b);
  
   printf("----------------Pós-decremento-------------------- \n \n");
   
  printf("Pós-decremento: b-- = %d \n", b--); 
   printf("O valor da variável após o  pós decremento: %d \n", b);
   
  

    return 0;
}
