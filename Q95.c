#include <stdio.h>

struct Emp {
    int id;
    char name[50];
    float pay;
};

int main() {
    struct Emp employ[50], *p;
    int n, i;

    p = employ;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter employee number: ");
        scanf("%d", &(p + i)->id);

        printf("Enter employee name: ");
        scanf(" %[^\n]", (p + i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p + i)->pay);
    }

    for (i = 0; i < n; i++) {
        printf("%d %s %f\n", (p + i)->id, (p + i)->name, (p + i)->pay);
    }

    return 0;
}