#include <stdio.h>
#include <math.h>
int main(){
    int N,x,i=1;
    printf("write number till u want to print series (N) : ");
    scanf("%d",&N);

    while(i*i<=N){
        x=pow(i,2);
        printf("%d\n",x);
        i=i+1;      
    }
    return 0;
}