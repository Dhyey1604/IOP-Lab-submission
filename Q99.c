#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int c = 0;

    fp = fopen("input.txt", "r");

    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            c++;
        }
    }

    printf("\nVowels = %d\n", c);
    fclose(fp);
    return 0;
}