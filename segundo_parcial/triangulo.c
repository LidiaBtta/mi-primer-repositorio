/* **** 
    ***
     **
      *
    */
#include <stdio.h>
int main(void){
    for(int f=4;f>=0;f--){
        for(int c=0;c<4-f;c++){
           
            printf(" ");
        }
        for(int c=0;c<f;c++){
        printf("*");
        }
        printf("\n");
        
    }
return 0;
}
