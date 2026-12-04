#include <stdio.h>
int main(){
    int a;
    printf("enter amount of sale");
    scanf("%d",&a);

    if (a<=500){
        printf("commission is %f",a*5.0/100);
    }
    else if (a>=500 && a<=2000){
        printf("commission is %f",(a-500)*0.1+35);
    }
    else if (a>=2000 && a<=5000){
        printf("commission is %f",(a-2000)*0.12 + 185);
    }
    else {printf("commission is %d",a*0.125);}
    return 0;
}