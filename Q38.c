#include <stdio.h>
int main(){
    int a=5,i=1,j,k;
    while (i<=5){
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
    return 0;
}