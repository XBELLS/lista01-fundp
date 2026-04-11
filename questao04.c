/******************************************************************************
questao 04
int a = 4, b = −2;
a = b++;
b ∗= −−a;
b /= 2;

*******************************************************************************/
#include <stdio.h>

int main()
{
   int a = 4, b = -2;
   
   a = b++; //atualiza o valor de a e b, a = -2 + 1
   //, so que incrementa dps de mostras, ou seja o b atualiza e fica sendo -1
   
   printf("a %d \n", a); //-2
   printf("b %d \n", b); //-1
   
   b= b * --a; //a=-2 ou seja -2-1 = -3. b = -1 fica -1x-3 = 3
   printf("a %d \n", a); //-3
    printf("b %d \n", b); //3
    
    
   b = b / 2; //b=3. ou seja 3/2 = numero nao inteiro 1 b=1
    printf("a %d \n", a); //-3
    printf("b %d \n", b); //1
   printf("valores de a e b: %d %d \n", a, b); //-3 e 1

    return 0;
