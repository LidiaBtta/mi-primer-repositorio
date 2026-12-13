#include<stdio.h>
#include<time.h>//tiempo del sistema.
#include<stdlib.h>
int main(void){
    int A[5];
    srand(time(NULL));               //semilla: asegurarse el tiempo que s eva a usar el reloj--haciendo que los numeros aleatorios cambien//
    for(int i=0;i<5;i++){
        A[i]=rand()%6+13;     //genera un  num. aleatorio del 0-6 y lo guarda en cada espacio del arreglo//
        printf("%d\n",A[i]);
        
    }
    
    
return 0;
}
/**/