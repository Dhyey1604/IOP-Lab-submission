#include <stdio.h>
#include <math.h>
int main(){
    int n,x;
    printf("enter value of n : ");
    scanf("%d",&n);

    printf("enter value of x : ");
    scanf("%d",&x);

    if (n==1){
        printf("value of y is : %d", 1 + x);
    }
    else if (n==2){
        printf("value of y is : %d", 1 + x/n);
    }
    else if (n==3){
        printf("value of y is : %d", 1 + pow(x,n));
    }
    else {
        printf("value of y is : %d", 1 + n*x);
    }
    return 0;
}