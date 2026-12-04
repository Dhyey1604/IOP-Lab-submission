#include <stdio.h>
int main(){
    char a[100];
    printf("enter string  : ");
    fgets(a,100,stdin);
    for(int i=0;a[i]!='\0'&&a[i]!='\n';i++){
        printf("%d " ,a[i]);
    }
    return 0;
}