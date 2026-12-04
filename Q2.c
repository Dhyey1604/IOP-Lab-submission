#include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    int d;
    int e;

    printf("marks in math out of 100 : ");
    scanf("%d", &a);

    printf("marks in chemistry out of 100 : ");
    scanf("%d", &b);
    
    printf("marks in physics out of 100 : ");
    scanf("%d", &c);

    printf("marks in english out of 100 : ");
    scanf("%d", &d);

    printf("marks in computer out of 100 : ");
    scanf("%d", &e);

    printf("total marks is %d/500 \n", a + b + c + d + e);

    printf("percentage is %f \n", (a + b + c + d + e)/5.0);
    return 0;
}