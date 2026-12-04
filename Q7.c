#include <stdio.h>
int main(){
    float x;
    float y;

    printf("enter base of triangle : ", x);
    scanf("%f",&x);

    printf("enter hight of triangle : ", y);
    scanf("%f",&y);
    
    printf("area of the given triangle : %f ", x*y*0.5);
    return 0;
}