#include <stdio.h>
int main(){
    float a,b;
    printf("enter sales amount : ");
    scanf("%f",&a);

    if (a<=500){
        b=a*0.05;
    }
    else if(a<=2000){
        b=(a-500)*0.1 + 35;
    }
    else if(a<=5000){
        b=(a-2000)*0.12+185;
    }
    else if(a>5000){
        b=a*0.125;
    }
    printf("commition us %f",b);
    return 0;
}