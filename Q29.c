#include <stdio.h>
int main(){
    int a,b,c=0,d;
    
    printf("enter any number : ");
    scanf("%d",&a);

    d=a;
    while(d != 0){
        b = d % 10;
        c = c*10 + b;
        d = d/10;
    }

    if (c==a){
        printf(" number is palindrome number");
    }
    else {
        printf("number is not palindrome number");
    }
    return 0;
}