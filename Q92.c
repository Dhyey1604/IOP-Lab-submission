#include <stdio.h>
int main(){
    int n;
    printf("enter n : ");
    scanf("%d",&n);

    int a[n];
    int *p=a; 

    printf("enter array elements : \n");
    for(int i=0;i<n;i++){
        scanf("%d",(p+i));

    }
    for(int i=0;i<n;i++){
        if(*(p) < *(p+i)){
            *(p) = *(p+i);
        }
    }
    printf("biggest number is : %d",*p);
    return 0;
}