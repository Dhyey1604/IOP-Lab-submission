#include <stdio.h>
int main(){
    char a[100],b[100];
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    printf("enter string 2 : ");
    fgets(b,100,stdin);
    for(int j=0;b[j]!='\0'&&b[j]!='\n' && a[j]!='\0'&&a[j]!='\n';j++){
        if(a[j]>b[j]){
            printf("string 1 is greater than string 2");
            return 0;
        }
        else if(a[j]<b[j]){
            printf("string 2 is greater than string 1");
            return 0;
        }
        else{
            continue;
        }
    }
    printf("both strings are equal");
    return 0;
}