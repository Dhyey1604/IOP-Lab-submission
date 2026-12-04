#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int c = 0, w = 0, l = 0;

    fp = fopen("input.txt", "r");

    while ((ch = fgetc(fp)) != EOF) {
        c++;
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            w++;
        }
        if (ch == '\n') {
            l++;
        }
    }

    printf("Characters = %d\n", c);
    printf("Words = %d\n", w);
    printf("Lines = %d\n", l);

    fclose(fp);
    return 0;
}