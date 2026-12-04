#include <stdio.h>
int main(){
    int a,b,c,d;
    a = 31558150/86400;
    b = (31558150 % 86400)/3600;
    c = (31558150 % 3600)/60;
    d = (31558150 % 60);

    printf("period of revolution is %d days %d hours %d minutes %d seconds", a,b,c,d);

    return 0;
}
