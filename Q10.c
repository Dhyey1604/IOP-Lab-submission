#include<stdio.h>
int main(){
    int a;
    int b;
    int c;
    int d;

    printf("marks in math out of 200 : ");
    scanf("%d", &a);

    printf("marks in chemistry out of 200 : ");
    scanf("%d", &b);
    
    printf("marks in physics out of 200 : ");
    scanf("%d", &c);

    printf("marks in entrance exam out of 100 : ");
    scanf("%d", &d);

    printf("cutoff marks of student is %f", a*0.5 + b*0.5 + c*0.5 + d);
    return 0;
}
