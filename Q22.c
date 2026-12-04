#include <stdio.h>
int main(){
    int n;
    int f=1;
    int i = 1;

    printf("enter any positve number : ");
    scanf("%d", &n);

    while (i <= n){
        f = f * i;
        i++;
    }
    printf("factorial of that number is %d", f);
    return 0;
}