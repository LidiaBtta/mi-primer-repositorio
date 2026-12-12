
/*numero par: suma 3,
impar suma 5*/
#include <stdio.h>
int main (void){
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    
    while(a<=b){
        if(a%2==0){
            a+=3;
        } else{
            a+=5;
        }
       printf("%d\n",a);
    }
    return 0;
}
