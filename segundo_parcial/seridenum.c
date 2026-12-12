#include<stdio.h>
int main(void){
    int a,b,c=0;
    scanf("%d",&a);
    scanf("%d",&b);

    for(int i=a;i<=b;i++){
        a+=2;
         printf("%d\n",a);
       c++;
       
    }
    printf("%d",c);

return 0;
}
