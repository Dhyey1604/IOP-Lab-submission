#include <stdio.h>
int main(){
    char a[100],x;
    printf("enter string : ");
    fgets(a,100, stdin);
    
    printf("enter character for check : ");
    scanf("%c",&x);

    for(int i=0;a[i]!='\0'&&a[i]!='\n';i++){
        if(x==a[i]){
            printf("character is present in string");
            return 0;
        }
    }
    printf("charcater is not in string");
    return 0;
}