#include <stdio.h>
int main(){
    char a[100];
    int count = 0;
    printf("enter string : ");
    fgets(a,100,stdin);
    for(int i=0;a[i]!='\0'&&a[i]!='\n';i++){
        count++;
    }
    printf("lenght of string is : %d",count);
    return 0;
}