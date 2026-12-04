#include <stdio.h>
int main(){
    char a[100],temp,b[100];
    int i=0;
    printf("enter string 1 : ");
    fgets(a,100,stdin);
    for(i;a[i]!='\0'&&a[i]!='\n';i++){
        b[i]=a[i];
    }
    a[i]='\0';
    b[i]='\0';
    for(int j=0;j<i/2;j++){
        temp=a[j];
        a[j]=a[i-j-1];
        a[i-j-1]=temp;

    }
    for(int i=0;a[i]!='\0' && a[i]!='\n';i++){
        if(b[i]==a[i]){
            continue;
        }
        else{
            printf("string is not palindrome");
            return 0;
        }
    }
        printf("string is palinderome");
    return 0;
}