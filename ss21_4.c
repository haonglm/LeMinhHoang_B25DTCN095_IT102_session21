#include <stdio.h>
#include <string.h>

struct Book {
    char title[100];   // ten sach  
    char author[50];   // ten tac gia 
    float price;       // gia tien  
};

void removeNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    struct Book books[3];

    for (int i = 0; i < 3; i++) {
        printf("===Nhap thong tin sach %d===\n", i + 1);

        printf("Nhap ten sach: ");
        fgets(books[i].title, 100, stdin);
        removeNewline(books[i].title);

        printf("Nhap ten tac gia: ");
        fgets(books[i].author, 50, stdin);
        removeNewline(books[i].author);

        printf("Nhap gia sach: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("\n");
    }

    printf("\n===Thong tin cac cuon sach===\n");
    for (int i = 0; i < 3; i++) {
        printf("Sach %d:\n", i + 1);
        printf("Ten sach: %s\n", books[i].title);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n\n", books[i].price);
    }

    return 0;
}

