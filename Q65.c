#include <stdio.h>
int prime(int);

int prime(int n){
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    printf("enter number : ");
    scanf("%d",&n);

    if(prime(n)==0){
        printf("number is not prime");
    }
    else{
        printf("number is prime");
    }
    return 0;
}