#include <stdio.h>
int main(){
    int a[10],x=0,y=0,z=0;
    for(int i=0;i<10;i++){
        printf("enter element a[%d] : ",i);
        scanf("%d",&a[i]);
        if(a[i]<0){
            x++;
        }
        else if(a[i]>0){
            y++;
        }
        else {
            z++;
        }
    }
    printf("total negative no. : %d \n",x);
    printf("total positive no. : %d \n",y);
    printf("total zeroes : %d",z);
    return 0;
}