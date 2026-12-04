#include <stdio.h> 
int main(){
    char a[100],b[100];
    int i;
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){
        b[i]=a[i];
    }
    b[i]='\0';
    printf("string 2 is(copy) : %s",b);
    return 0;
}