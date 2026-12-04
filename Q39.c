#include <stdio.h>
int main(){
    float b,c=0,d=1,e=1;
    int a;
    printf("write value of n till the sum of the series wanted : ");
    scanf("%d",&a);
    while(e<=a){
        d=d*e;
        c=c+e/d;
        e=e+1;
    }
    printf("%f",c);
    return 0;
}