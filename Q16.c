#include <stdio.h>
int main(){

    int a,b,c,x;

    printf("enter any three numbers : ");
    scanf("%d %d %d", &a, &b, &c);
    
    x=a;

    if (b>x) {
        x=b;
    }
    if (c>x) {
        x=c;
    }

    printf("the maximum number among these three is %d", x);
    return 0;
}