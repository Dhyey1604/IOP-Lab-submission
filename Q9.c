#include<stdio.h>
int main(){
    //convert time in total second
    int x;
    int y;
    int z;
     
    printf("write time in hr mn sc : ");
    scanf("%d %d %d", &x,&y,&z);

    printf("total time in second is : %d", (x*3600) + (y*60) + z);
 
    return 0;
}