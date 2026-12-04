#include <stdio.h>
int palindrome(int);

int palindrome(int x){
    int sum=0,c,temp;
    temp=x;
    for(x;x>0;x/=10){
        c=x%10;
        sum=sum*10+c;
    }
    if(temp==sum){
        return 0;
    }
    else{
        return 1;
    }

}
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);

    if(palindrome(n)==0){
        printf("number is palindrome");
    }
    else{
        printf("number is not palindrome");
    }
    return 0;
}