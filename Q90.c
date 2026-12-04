#include <stdio.h>
#include<string.h>
int main(){
    char a[100];
    char *p=a;
    fgets(a,100,stdin);

    int x=0,b=0;
    for(int i=0;*(p+i)!='\0'&&*(p+i)!='\n';i++){
        x++;
        if(*(p+i)!=' '){
            b=b+1;
        }
    }

    printf("length of string including space : %d \n",x);
    printf("length of string excluding space : %d ",b);
    return 0;
}