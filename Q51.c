#include <stdio.h>
int main(){
    int n,x;
    printf("number of element in array");
    scanf("%d",&n);

    int a[n];
    printf("enter element of array : \n");
    for(int i=0;i<n;i++){
        printf("enter element %d : ",i+1);
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n/2;i++){
        x=a[i];
        a[i]=a[n-1-i];
        a[n-i-1]=x;
    }
    printf("after reverse,\n");
    for(int i=0;i<n;i++){
        printf("element %d : %d\n",i+1,a[i]);
    }
    return 0;
}