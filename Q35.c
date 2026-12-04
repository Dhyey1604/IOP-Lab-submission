#include <stdio.h>
int main(){
    long long a,b=0,c=0;
    
    printf("enter any number : ");
    scanf("%lld",&a);

    while(a / 10 != 0){
        c=0;
    while(a != 0){
        b = a % 10;
        c = c + b;
        a = a/10;
    }
    a=c; }
    
    printf("sum of its digit till answer will be in 1 digit is '%lld'",c);
    return 0;
}