#include <stdio.h>
int main(){
    int a[3][3],x;

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter element of a[%d][%d] : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<1;i++){
        for(int j=0;j<3;j++){
            x=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=x;
        }
    }
    printf("transpose of the matrix is:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}