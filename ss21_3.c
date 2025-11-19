#include <stdio.h>
#include <string.h>

struct Address {
    char street[100];
    char city[50];
    int zip;
};
struct Person {
    char name[50];
    int age;
    struct Address add;
};
int main() {
    struct Person person1;
    printf("nhap ten: ");
    fgets(person1.name, 50, stdin);
    person1.name[strcspn(person1.name, "\n")] = '\0';

    printf("nhap tuoi: ");
    scanf("%d", &person1.age);
    getchar();

    printf("nhap thanh pho dang song: ");
    fgets(person1.add.city, 50, stdin);
    person1.add.city[strcspn(person1.add.city, "\n")] = '\0';

    printf("nhap khu pho dang song: ");
    fgets(person1.add.street, 100, stdin);
    person1.add.street[strcspn(person1.add.street, "\n")] = '\0';


    printf("=====thong tin=====\n");
    printf("ten: %s\n",person1.name);
    printf("tuoi: %d\n",person1.age);
    printf("thanh pho : %s\n",person1.add.city);
    printf("khu pho: %s",person1.add.street);

    return 0;
}

