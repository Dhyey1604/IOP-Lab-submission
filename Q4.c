#include<stdio.h>
int main(){

    float x;
    printf("enter tempreture in fahrenheit:");
    scanf("%f", &x);

    printf("tempreture in centigrade degree : %f", (x-32)*5/9);
    return 0;
}