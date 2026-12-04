#include <stdio.h>
int main(){
    int i;
    char a[100],b[100];
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){
        b[i]=a[i];
    }
    b[i]='\0';
    printf("string 2(copy of string 1) : %s",b);
    return 0;
}