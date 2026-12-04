#include <stdio.h>
int main(){
    int a,b,c=0;
    
    printf("enter any number : ");
    scanf("%d",&a);

    while(a != 0){
        b = a % 10;
        c = c + b;
        a = a/10;
    }
    printf("sum of all its number is : %d", c);
    return 0;
}