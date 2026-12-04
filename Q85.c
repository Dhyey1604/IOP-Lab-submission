#include <stdio.h>
int main(){
    char a[100],x,y;
    printf("enter string  : ");
    fgets(a,100,stdin);
    printf("enter character u want to replace : ");
    scanf(" %c",&x);
    printf("enter character u want to replace with : ");
    scanf(" %c",&y);
    for(int i=0;a[i]!='\0' && a[i]!='\n';i++){
        if(a[i]==x){
            a[i]=y;
        }
    }
    printf("new string is : %s",a);
    return 0;
}