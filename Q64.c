#include <stdio.h>
void fibonacci(int);

void fibonacci(int n){
    int a=0,b=1,c,x;
    printf("%d\n%d\n",a,b);
    for(int i=1;i<n-1;i++){
        c=a+b;
        a=b;
        b=c;
        printf("%d\n",b);
    }
}
int main(){
    int n;
    printf("enter value of n : ");
    scanf("%d",&n);

    fibonacci(n);

    return 0;
}