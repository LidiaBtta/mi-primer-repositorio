/*metodo de la burbja--ordenar numeros*/
#include<stdio.h>

int main(void){
    int A[5],aux;
    
    for(int i=0;i<5;i++){
            printf("num :  ");
            scanf("%d",&A[i]);
    }
        for(int i=0;i<5;i++){
            for(int j=0;j<4;j++){
                
                if(A[j]>A[j+1]){
               
                aux=A[j];
                A[j]=A[j+1];
                A[j+1]=aux;

                }
    
            }
        }
       
        
        for(int i=0;i<5;i++){
        printf("%d",A[i]);
        }
 return 0;
}


