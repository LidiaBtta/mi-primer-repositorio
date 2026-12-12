/*#include<stdio.h>
int main(){
int n,m;
    scanf("%d",&n);
    m=n;
    for(int i=1;i<n;i++){
        m=m*i;
        
    }
   printf("%d",m);
    return 0;
}*/

#include<stdio.h>
int main(void){
    int n,m;
    scanf("%d",&n);
    m=1;
    for(int i=n;i>=1;i--){
        m*=i;
        

    }
    printf("%d",m);
return 0;
}
