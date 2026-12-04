#include <stdio.h>
int main(){
    char ch;
    printf("enter any character : ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z'){
        printf("character is small");
    }
    else if (ch >= 'A' && ch <= 'Z'){
        printf("character is capiatal");
    }
    else if (ch >= '<' && ch <= '@'){
        printf("character is special character");
    }
    else if (ch >='0' && ch<= '9'){
        printf("character is number");
    }
    else {printf("character is other symbol");}
    return 0;
}