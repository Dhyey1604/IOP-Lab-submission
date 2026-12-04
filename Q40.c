#include <stdio.h>
int main(){
    int i=1;
    while (i<=5){
        int j=1;
        while(j<=5){
            if (i==j){
                printf("%d",1);
            }
            else{
                printf("%d",0);
            }
            j=j+1;
        }
        i=i+1;
        printf("\n");
    }
    return 0;
}