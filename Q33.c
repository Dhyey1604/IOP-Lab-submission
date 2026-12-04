#include <stdio.h>
int main(){
    int n;
    printf("enter the value of numbers for input : ");
    scanf("%d",&n);
    int a[n];

    for(int i=0;i<n;i++){
        printf("enter %d th number : ",i+1);
        scanf("%d",&a[i]);
    }
    int max = a[0];
    for(int i=1;i<n;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    int min = a[0];
    for(int i=1;i<n;i++){
        if(min>a[i]){
            min=a[i];
        }
    }
    
    printf("maximum number is %d\n",max);
    printf("minimum number is %d",min);
    return 0;
}