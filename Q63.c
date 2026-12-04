#include <stdio.h>
void exchange(int,int);

void exchange(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;

    printf("after exchange a=%d,b=%d\n",a,b);
}
int main(){
    int a,b;
    printf("enter two numbers a & b\n");
    scanf("%d %d",&a,&b);

    exchange(a,b);
    return 0;
}