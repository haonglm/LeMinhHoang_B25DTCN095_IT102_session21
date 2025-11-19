#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];   // ten sp
    float price;     // gia sp
    int quantity;    // so luong
};

void removeNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    struct Product products[5];
    float totalValue = 0;

    for (int i = 0; i < 5; i++) {
        printf("=== Nhap thong tin san pham %d ===\n", i + 1);

        printf("Nhap ten san pham: ");
        fgets(products[i].name, 50, stdin);
        removeNewline(products[i].name);

        printf("Nhap gia san pham: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong: ");
        scanf("%d", &products[i].quantity);

        getchar(); // xoa \n con lai sau scanf

        printf("\n");
    }

    // tong cac gia tri
    for (int i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }

    printf("Tong gia tri tat ca san pham: %.2f\n", totalValue);

    return 0;
}

