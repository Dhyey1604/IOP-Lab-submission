#include <stdio.h>
int main(){
    int a;
    printf("enter number  : ");
    scanf("%d",&a);
    int *p;
    p=&a;
    int x,y;
    x=(*p)*(*p)*(*p);
    y=(*p)*(*p);

    printf("qube of number is : %d\n",x);
    printf("square of number is :%d",y);
    return 0;
}