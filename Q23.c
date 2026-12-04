#include <stdio.h>
int main(){
    int a,b,c=1,i=1;
    printf("enter value of base : ");
    scanf("%d",&a);

    printf("enter value of exponantial : ");
    scanf("%d",&b);

    while(i<=b){
        c=c*a;
        i=i+1;
    }
    printf("value of a^b is : %d", c);
    return 0;
}