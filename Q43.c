#include <stdio.h>
int main(){
    int a[10],sum=0;
    for(int i=0;i<10;i++){
        printf("enter element a[%d] : ",i);
        scanf("%d",&a[i]);
        sum = sum + a[i];
    }
    printf("sum of all elements of array : %d",sum);
    return 0;
}