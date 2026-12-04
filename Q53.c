#include <stdio.h>
int main(){
    int a[3][3],x=0,y=0,z=0;

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter element of a[%d][%d] : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==0){
                x = x + a[i][j];
            }
            else if(i==1){
                y = y + a[i][j];
            }
            else if(i==2){
                z = z + a[i][j];
            }
        }
    }
    printf("sum of 1st row : %d\n",x);
    printf("sum of 2nd row : %d\n",y);
    printf("sum of 3rd row : %d",z);
    return 0;
}