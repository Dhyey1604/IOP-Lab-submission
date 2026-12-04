#include <stdio.h>
int main(){
    int n;
    int j=0;
    printf("enter value of n : ");
    scanf("%d",&n);
    int a[n],b[n];
    int *ptr_a = a;
    int *ptr_b = b;

    printf("enter array a : \n");
    for(int i=0;i<n;i++){
        scanf("%d",(ptr_a + i));
    }

    for(int i=0;i<n;i++){
        
        *(ptr_b+n+j-1) = *(ptr_a + i);
        j--;
    }

    printf("after coping array, array b is : \n");
    for(int i=0;i<n;i++){
        printf("%d \n",*(ptr_b + i));
    }
    return 0;
}