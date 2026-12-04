#include <stdio.h>
int main(){
    float a,b;

    printf("enter units consumed : ");
    scanf("%f",&a);

    if (a>0 && a<=200){
        b=a*0.5;
    }
    else if (a>200 && a<=400){
        b=100 + (a-200)*0.65;
    }
    else if (a>400 && a<=600){
        b=230 + 0.80*(a-400);
    }
    else{
        b=425.0 + (a-600.0)*1.25;
    }
    printf("electric charge is %2f",&b);
    return 0;
}