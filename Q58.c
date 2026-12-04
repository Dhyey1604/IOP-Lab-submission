#include <stdio.h>

int main() {
    int n, i, x, a[100], f = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Found at position %d\n", i + 1);
            f = 1;
            break;
        }
    }

    if (f == 0) {
        printf("Not found\n");
    }

    return 0;
}