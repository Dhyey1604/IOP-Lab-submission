#include <stdio.h>
int main(){
    int a=4,i=1,j,k;
    while (i<=4){
        j=1;
        k=1;
        while(j<=a-i){
            printf(" ");
            j=j+1;
        }
        while(k<=2*i-1){
            printf("*");
            k=k+1;
        }
        printf("\n");
        i=i+1;
    }
    i=1;
    while(i<=3){
        j=1;
        k=1;
        while(j<=i){
            printf(" ");
            j=j+1;
        }
        while(k<=7-2*i){
            printf("*");
            k=k+1;
        }
        printf("\n");
        i=i+1;
    }
    return 0;
}