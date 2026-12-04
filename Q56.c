#include <stdio.h>
int main(){
    int a[3][3],b[3][3];

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter element of a[%d][%d] : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter element of b[%d][%d] : ",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    int c[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            c[i][j]=a[i][j]-b[i][j];
        }
    }
    printf("addition matrix is : \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}