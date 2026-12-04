#include <stdio.h>
int main(){
    int a,b,c,d;
    printf("enter total seconds : ");
    scanf("%d", &a);
    
    b = a/3600;
    c = (a % 3600)/60;
    d = (a % 60);

    printf("time is %d:%d:%d", b,c,d);

    return 0;
}
