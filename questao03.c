
*******************************************************************************/
#include <stdio.h>

int main (){
    
    int x = 4, y = 6;
    y = ++x; //1aumentou e 2imprimiu o x //y = 4+1 = 5 = x
    printf(" x %d \n", x); //x = 5
    printf(" y %d \n", y); //y = 5
    
    x = y--; //imprime dps subtrai //x = 5-1 = y so q imprime 5 primeiro
    printf(" x %d \n", x); //5
    printf(" y %d \n", y); //4
    
    x = x * y--; //x = 5 * 4 pq y tira 1 dps pq eh pós incremento
    printf("x %d \n", x); //20
    printf("y %d \n", y); //3
    
    y = y / x; //3%20
    printf("x %d \n", x); //continua sendo 20
    printf("y %d \n", y); //numero nao inteiro
    
    x = x % 2;
    printf("x %d \n", x); //20%2 = 0
    printf("y %d \n", y); //0 numero nao inteiro
    
    printf("os resultados finais são: %d %d \n", x, y);
    return 0;
}
