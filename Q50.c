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
            if(a[j]>=a[j+1]){
                x=a[j];
                a[j]=a[j+1];
                a[j+1]=x;
            }
        }
    }
    printf("After sorting element of a[] : \n");
    for(int i=0;i<n;i++){
        printf("element %d : %d\n",i+1,a[i]);
    }
    return 0;
}