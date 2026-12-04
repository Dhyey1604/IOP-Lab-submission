#include <stdio.h>
int main(){
    int a,b,c,d=0,e=1, i=1;
    printf("enter value of a(till you want to print the series : ");
    scanf("%d",&a);

    printf("fibonacci series till %d is : ",a);

    while(i<=a){
        printf("%d\t",d);
        c=d+e;
        d=e;
        e=c;
        i++;
    }
    return 0;
}