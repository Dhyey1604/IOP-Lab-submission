#include <stdio.h>
void ncr(int,int);

void ncr(int n,int r){
    int a=1,b=1,c=1;
    for(int i=1;i<=n;i++){
        a=a*i;
    }
    for(int j=1;j<=r;j++){
        b=b*j;
    }
    for(int k=1;k<=(n-r);k++){
        c=c*k;
    }

    printf("%d c %d = %d", n, r, a/(b*c));
}
int main(){
    int n,r;
    printf("enter two numbers n&r such that n>r : \n");
    scanf("%d %d",&n,&r);

    ncr(n,r);
    return 0;
}
