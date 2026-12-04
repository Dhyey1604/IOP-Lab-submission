#include <stdio.h>
int main(){
    int i=0;
    char a[100],b[100];
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    printf("enter string 2 : ");
    fgets(b,100,stdin);
    for(i;a[i]!='\0'&&a[i]!='\n';i++){}
    for(int j=0;b[j]!='\0'&&b[j]!='\n';j++){
        a[i]=b[j];
        i++;
    }
    a[i]='\0';
    printf("%s",a);
    return 0;
}
