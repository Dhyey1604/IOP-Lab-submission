#include <stdio.h>
int main(){
    int n,x;
    printf("enter number of elements in array : ");
    scanf("%d",&n);
    int a[n];
    
    for(int i=0;i<n;i++){
        printf("enter element a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n;j++){
            if(a[j]>a[j+i]){
                x=a[j];
                a[j]=a[j+1];
                a[j+1]=x;
            }
        }
    }
    printf("maximum number of array is %d\n",a[n-1]);
    printf("2nd maximum number of array is %d",a[n-2]);
    return 0;
}