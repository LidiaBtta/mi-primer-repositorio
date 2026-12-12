#include<stdio.h>
int main(void){
    int A[5],B[5],C[5];
       
        for(int i=0;i<5;i++){
            printf("valores en A[%d]:",i);
            scanf("%d",&A[i]);
        }
        
        for(int j=0;j<5;j++){
            printf("valores en B[%d]: ",j);
            scanf("%d",&B[j]);
        }
        for(int suma=0; suma<5;suma++){
            C[suma]=A[suma]+B[suma];
            printf("valores enC[%d]: %d\n",suma,C[suma]);
        }
     
     
          
        

        
    return 0;
}