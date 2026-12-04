#include <stdio.h>
int main(){
    int a,b=0,c=2;
    printf("enter any number : ");
    scanf("%d",&a);

        while (c<a){
            if ( a % c == 0 ){
                b = b + 1;
            }                        
            c = c + 1;}
                 
    if (b==0){
        printf("number is prime");
    }
    else{
        printf("number is not prime");
    }
          
    return 0;
}