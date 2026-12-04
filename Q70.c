#include <stdio.h>
int vowel(char c){
    if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
        return 0;
    }
    else if(c=='A' || c=='E' || c=='I' || c=='O' || c=='U'){
        return 1;
    }
    else{
        return 2;
    }
}
int main(){
    char c;
    printf("enter a charcter : ");
    scanf("%c",&c);
    if(vowel(c)==0){
        printf("character is small vowel");
    }
    else if(vowel(c)==1){
        printf("character is capital vowel");
    }
    else{
        printf("characater is not vowel");
    }
    return 0;
}