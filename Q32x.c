#include <stdio.h>

int main() {
    int n, num, max, second_max, i;

    printf("Enter total numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    printf("Enter number 2: ");
    scanf("%d", &num);

    if (num > max) {
        second_max = max;
        max = num;
    } else {
        second_max = num;
    }

    for (i = 3; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num > max) {
            second_max = max;
            max = num;
        } else if (num > second_max && num != max) {
            second_max = num;
        }
    }

    printf("Maximum = %d\n", max);
    printf("Second Maximum = %d\n", second_max);

    return 0;
}