#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, r;
    char name[50];
    float m;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll number: ");
        scanf("%d", &r);

        printf("Enter name: ");
        scanf(" %[^\n]", name);

        printf("Enter total marks: ");
        scanf("%f", &m);

        fprintf(fp, "%d %s %f\n", r, name, m);
    }

    fclose(fp);
    return 0;
}