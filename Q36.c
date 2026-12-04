#include <stdio.h>
int main(){
    int i=1,n;
    printf("enter value of n");
    scanf("%d",&n);
    
    while(i<=n){
        printf("%d\n",i);
        i=i+2;
    }
    return 0;
}