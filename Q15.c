#include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    int d;
    int e;
    float f;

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

    f = (a+b+c+d+e)/5.0;

    if (f > 90){
        printf("devision : A1");
    }
    else if (f > 80){
        printf("devision : A2");
    }
    else if (f > 70){
        printf("devision : B1");
    }
    else if (f > 60){
        printf("devision : B2");
    }
    else if (f > 50){
        printf("devision : C1");
    }
    else if (f > 40){
        printf("devision : C2");
    }
    else if (f > 33){
        printf("devision : d");
    }
    else {
        printf("result : fail");
    }

    return 0;
}