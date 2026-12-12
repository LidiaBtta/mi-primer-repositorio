#include <stdio.h>
int main(void){
    int n,c=0;
    for(; n>0;){
        printf("ingresar numero:  ");
        scanf("%d",&n);
        if(n>0){
        c++;
        
    }else{
        scanf("%d",&n);
        }
    }
    printf("%d",c);
    
return 0;
}
