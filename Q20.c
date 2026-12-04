#include <stdio.h>
int main(){
    char x;
    float a,b,ans;

    printf("enter number 1 : ");
    scanf("%f",&a);

    printf("enter operater (+,-,/,*) :");
    scanf(" %c",&x);

    printf("\nenter number 2 : ");
    scanf("%f",&b);

    switch (x){
    case '+':
        ans = a + b;
        printf("%f + %f = %f", a,b,ans);
        break;

    case '-':
        ans = a - b;
        printf("%f - %f = %f", a,b,ans);
        break;
    
    case '/':
        ans = a / b;

        if(b!= 0) {
        printf("%f / %f = %f", a,b,ans);
    }
    else printf("not defined");
        break;
        
    case '*':
        ans = a * b;
        printf("%f * %f = %f", a,b,ans);
        break;
    }
    return 0;
}