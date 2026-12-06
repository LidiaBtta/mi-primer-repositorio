/*Ejemplo 5: Realice unalgoritmo para generar N elementos de la sucesi´on de Fibonacci (0,1,1,2,3,5,8,13,...). Realice
 el diagrama de flujo y el pseudoc´odigo para representarlo, utilizando el ciclo apropiado.*/

#include <stdio.h>
int main(void){
    int N,a=0,b=1, c;
    scanf("%d",&N);
    for(int i = 0; i < N; i++) {
        printf("%d ",a);
        c=a + b;
        a=b;
        b=c;
    }
    return 0;
}
