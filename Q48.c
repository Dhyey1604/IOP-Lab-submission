#include <stdio.h>
int main(){
    int a[10],b[10],x;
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
        x=a[i];
        a[i]=b[i];
        b[i]=x;
    }
    printf("after swaping,\n");
    printf("elements of 1st array are:");
    for(int i=0;i<10;i++){
        printf("%d,",a[i]);
    }
    printf("\nelements of 2nd array are,\n");
    for(int i=0;i<10;i++){
        printf("%d,",b[i]);
    }
    return 0;
}

