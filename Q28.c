#include <stdio.h>
#include <math.h>
int main(){
    int a,d,b=0,c=0,e;
    printf("enter any number : ");
    scanf("%d",&a);

    e=a;
    while(e != 0){
        c=c+1;
        e = e / 10;
    }
    d=a;
    while (d != 0){
        b = b + pow(d%10,c);
        d = d/10;
    }
    if (b==a){
        printf("it is armstrong number");
    }
    else printf("it is not armstrong number");
    return 0;
}
