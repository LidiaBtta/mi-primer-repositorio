#include<stdio.h>
int main (void){
    int A[5];    
        for(int i=0;i<5;i++){
            printf("ingresar:  ");
            scanf("%d",&A[i]);
      
        for(int j=0;j<5;j++){
           A[j-i]=A[i];
        }
        }
return 0;
    }