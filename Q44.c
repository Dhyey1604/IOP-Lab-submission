#include <stdio.h>
int main(){
    int a[10],x=0,y=0;
    for(int i=0;i<10;i++){
        printf("enter element a[%d] : ",i);
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            x++;
        }
        else{
            y++;
        }
    }
    printf("total no. of odd numbers & even numbers are %d & %d respectively.",x,y);
    return 0;
}