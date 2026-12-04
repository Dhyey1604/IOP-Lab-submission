#include <stdio.h>
int main(){
    char a[100];
    int i;
    printf("enter string : ");
    fgets(a,100,stdin);

    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){
        if(a[i]>='A' && a[i]<='Z'){
            continue;
        }
        else{
            a[i]=a[i]-32;
        }
    }
    a[i]='\0';
    fputs(a,stdout);
    return 0;
}