#include <stdio.h>
int main(){
    char a[100],temp;
    int i=0;
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    for(i;a[i]!='\0'&&a[i]!='\n';i++){}
    a[i]='\0';
    for(int j=0;j<i/2;j++){
        temp=a[j];
        a[j]=a[i-j-1];
        a[i-j-1]=temp;
    }
    printf("after reverse string 1 : %s",a);
    return 0;
}