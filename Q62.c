#include <stdio.h>
#include <math.h>
int armstrong(int);

int armstrong(int x){
    int sum=0,i=0,p,q,c;
    p=x;
    while(p>0){
        p=p/10;
        i=i+1;
    }
    q=x;
    while(q>0){
        c=q%10;
        sum = sum + pow(c,i);
        q=q/10;
    }
    if(sum==x){
        return 0;
    }
    else{
        return 1;
    }

}
int main(){
    int n;
    printf("enter number : ");
    scanf("%d",&n);

    if(armstrong(n)==0){
        printf("number is armstrong");    
    }
    else{
        printf("number is not armstrong");
    }
    return 0;
}