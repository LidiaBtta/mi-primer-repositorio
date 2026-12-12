#include <stdio.h>
int main(void){
    int a,b,m;
    scanf("%d",&a);
    scanf("%d",&b);
    
    
    for(int a;a<=b;a++ ){
        for(int j=0;j<=10;j++){
            m=a*j;
            if(m%2==0){
                
                printf("par");
            } else{
                printf("impar");
            }
        
        printf("\t%d*%d=%d\n",a,j,m);    
        }
            
    }
return 0;
}
