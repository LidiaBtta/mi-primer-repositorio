#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for (int i=n; i>0; i--){
        for(int j=5; j>n-i; j--){
            printf("   * ");
        }
        printf("\n");
    }
    return 0;
}
