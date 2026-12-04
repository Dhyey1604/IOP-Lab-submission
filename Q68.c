#include <stdio.h>

struct Book {
    char name[50];
    char auth[50];
    int price;
};

void readBook(struct Book *b) {
    scanf(" %[^\n]", b->name);
    scanf(" %[^\n]", b->auth);
    scanf("%d", &b->price);
}

void showBook(struct Book b) {
    printf("Name: %s\n", b.name);
    printf("Author: %s\n", b.auth);
    printf("Price: %d\n", b.price);
}

int main() {
    struct Book b;

    readBook(&b);
    showBook(b);

    return 0;
}