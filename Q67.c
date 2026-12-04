#include <stdio.h>
void maxarray(int a[],int n);

void maxarray(int a[],int n){
    int max=a[0];

    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    printf("maximum value in array : %d",max);
}
int main(){
    int n;
    printf("enter size of array : ");
    scanf("%d",&n);

    int a[n];
    for(int i=0;i<n;i++){
        printf("enter element %d : ",i+1);
        scanf("%d",&a[i]);
    }

    maxarray(a,n);
    return 0;
}