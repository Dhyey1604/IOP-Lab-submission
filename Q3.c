#include <stdio.h>
int main(){
    float a , b , c , d;

    printf("basic salary : ");
    scanf("%f", &a);

    printf("hra is what percent of your basic salary : ");
    scanf("%f", &b);

    printf("da is what percnet of your basic salary : ");
    scanf("%f", &c);

    printf("what is your bonus : ");
    scanf("%f", &d);

    printf("gross salary is : %f", a + (a*b/100) + (a*c/100) + d);
 
    return 0;
}