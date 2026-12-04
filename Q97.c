#include <stdio.h>
#include <string.h>
int main(){
    char a[100];
    char *p=a;

    printf("enter string : ");
    fgets(p,100,stdin);

    int n=strlen(p)-1;
    int count = 0;

    for(int i=0;i<n;i++){
        if(*(p+i)=='a'||*(p+i)=='e'||*(p+i)=='o'||*(p+i)=='i'||*(p+i)=='u'||*(p+i)=='A'||*(p+i)=='E'||*(p+i)=='O'||*(p+i)=='I'||*(p+i)=='U'){
            count++;
        }
    }
    printf("number of vowels are : %d",count);
    return 0;
}