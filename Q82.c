#include <stdio.h>
int main(){
    char a[100];
    printf("enter string  : ");
    fgets(a,100,stdin);
    int x=0,b=0,i;
    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){
        if(a[i]==' '){
            x++;
        }
    }
    for(b=0;a[b]!='\0'&&a[b]!='\n';b++){}
    printf("total characters : %d\n",b-x);
    printf("total words : %d",x+1);
    return 0;
}