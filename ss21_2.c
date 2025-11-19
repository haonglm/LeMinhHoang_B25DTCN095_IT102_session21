#include <stdio.h>
#include <string.h>

struct student {
    char name[50];
    int age;
    float grade;
};
int main() {
    struct student student1;
    printf("nhap ten: ");
    fgets(student1.name, 50, stdin);
    printf("nhap tuoi: ");
    scanf("%d", &student1.age);
    printf("nhap diem trung binh: ");
    scanf("%f", &student1.grade);

    printf("ten hoc sinh la: %s\n",student1.name);
    printf("tuoi cua hoc sinh la: %d\n",student1.age);
    printf("diem trung binh la: %f\n",student1.grade);

    return 0;
}
