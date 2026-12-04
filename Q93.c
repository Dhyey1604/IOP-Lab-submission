#include <stdio.h>
#include <string.h>

int main(){
    char a[100];
    char *p=a;
    printf("enter string : ");
    fgets(p,100,stdin);
    
    int count=0;
    int n=strlen(p)-1;

    for(int i=0;i<n;i++){
        if(*(p+i)==' '){
            if(*(p+i+1)==' '){
                count--;
            }
            count++;
        }
    }
    printf("number of words : %d",count + 1);
    return 0;
}