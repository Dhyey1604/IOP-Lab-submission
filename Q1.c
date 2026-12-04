#include <stdio.h>
int main(){
    float a, b, c, d, e;

    printf("enter the principal amount : ");
    scanf("%f", &a);

    printf("enter the annual intrest rate in percentage : ");
    scanf("%f", &b);

    printf("enter time in year : ");
    scanf("%f", &c);

    printf("simple intrest is %f \n", a*b*c/100);
    printf("total amount is %f", a + (a*b*c/100));

    return 0;
}