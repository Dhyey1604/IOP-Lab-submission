#include <stdio.h>

int evodd(int);

int evodd(int x){
    if(x%2==0){
        return 0;
    }
    else{
        return 1;
    }
}
int main(){
    int n;
    printf("enter number : ");
    scanf("%d",&n);

    if(evodd(n)==0){
        printf("number is even");
    }
    else{
        printf("number is odd");
    }

    return 0;
}