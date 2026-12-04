#include <stdio.h>
#include <string.h>
int main(){
    char a[100],b[100],copy1[100],copy2[100],reverse[100];
    printf("enter string 1 : ");
    scanf("%[^\n]",a);
    printf("enter string 2 : ");
    scanf("%[^\n]",b);

    printf("lenght of string 1 : %d",strlen(a));
    printf("lenght of string 2 : %d",strlen(b));

    strcpy(copy1,a);
    printf("copy of string 1(copy1) : %s",copy1);
    strcpy(copy2,b);
    printf("copy of string 2(copy2) : %s",copy2);

    int n=strcpm(a,b);
    if(n==0){
        printf("both strings are equal");
    }
    else if(n>0){
        printf("string 1 > string 2");
    }
    else if(n<0){
        printf("string 2> string 1");
    }
    
    printf("reverse of string 1 : %s",strrev(a));
    printf("reverse of string 2 : %s",strrev(b));

    printf("concatenated string : %s",strcat(a,b));
    return 0;
}