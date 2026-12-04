#include <stdio.h>

int main() {
    int a, b, big;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    if (a > b) {
        big = a;
    } else {
        big = b;
    }

    printf("Biggest = %d\n", big);

    return 0;
}