#include <stdio.h>
int main(){
    char a[100];
    int count = 0;
    printf("enter string : ");
    fgets(a,100,stdin);

    for(int i=0;a[i]!='\0'&&a[i]!='\n';i++){
        if(a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u' || a[i]=='A' || a[i]=='E' || a[i]=='I' || a[i]=='O' || a[i]=='U'){
            count++;
        }
    }
    printf("no. of vowels are %d",count);
    return 0;
}