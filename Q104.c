#include <stdio.h>

int main() {
    int n;

    printf("1. Red  2. Green  3. Blue\n");
    printf("Enter choice: ");
    scanf("%d", &n);

    switch (n) {
        case 1:
            printf("#FF0000\n");
            break;
        case 2:
            printf("#00FF00\n");
            break;
        case 3:
            printf("#0000FF\n");
            break;
        default:
            printf("Invalid\n");
    }

    return 0;
}