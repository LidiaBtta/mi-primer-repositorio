/*imprimir 1/2,1/4,1/8,...*/

#include <stdio.h>
int main(void){
    int n,a,b;
    a=2;
    b=0;
    scanf("%d",&n);

for(int i=0;i<n;i++){
    printf("1/%d",a);
    a+=2;
    if(b==0){
        printf(" +");
        b=1;
    } else{
        printf(" -");
        b=0;
}}
return 0;
}
