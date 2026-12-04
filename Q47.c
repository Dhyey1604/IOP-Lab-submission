#include <stdio.h>
int main(){
    int a[10],b[10],c[10];
    printf("enter element of 1st array,\n");
    for(int i=0;i<10;i++){
        printf("element %d : ",i+1);
        scanf("%d",&a[i]);
    }
    printf("enter element of 1st array,\n");
    for(int i=0;i<10;i++){
        printf("element %d : ",i+1);
        scanf("%d",&b[i]);
    }
    for(int i=0;i<10;i++){
        c[i]=a[i]+b[i];
    }
    printf("element of sum array is,\n");
    for(int i=0;i<10;i++){
        printf("element %d : %d\n",i+1,c[i]);
    }
    return 0;
}