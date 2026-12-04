#include <stdio.h>
int main(){
    char ch;
    printf("enter any character : ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z'){
        printf("character is small");
    }
    if (ch >= 'A' && ch <= 'Z'){
        printf("character is capiatal");
    }
    return 0;
}