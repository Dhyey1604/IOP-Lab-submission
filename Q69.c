#include <stdio.h>

struct Book {
    char name[50];
    char auth[50];
    int price;
};

void readBook(struct Book *p) {
    scanf(" %[^\n]", p->name);
    scanf(" %[^\n]", p->auth);
    scanf("%d", &p->price);
}

void showBook(struct Book *p) {
    printf("Name: %s\n", p->name);
    printf("Author: %s\n", p->auth);
    printf("Price: %d\n", p->price);
}

int main() {
    struct Book b, *p;
    p = &b;

    readBook(p);
    showBook(p);

    return 0;
}