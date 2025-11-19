#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];   // ten
    int age;         // tuoi
    float grade;     // diem tb
};

// ham xoa \n do fgets tao ra
void removeNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

// ham tim hs theo ten
void findStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\n=== Hoc sinh duoc tim thay ===\n");
            printf("Ten  : %s\n", students[i].name);
            printf("Tuoi : %d\n", students[i].age);
            printf("Diem : %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten \"%s\".\n", searchName);
}

int main() {
    struct Student students[5];
    char searchName[50];

    // nhap tt hs
    for (int i = 0; i < 5; i++) {
        printf("=== Nhap thong tin hoc sinh %d ===\n", i + 1);

        printf("Nhap ten: ");
        fgets(students[i].name, 50, stdin);
        removeNewline(students[i].name);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);

        getchar(); 
        printf("\n");
    }

    printf("Nhap ten hoc sinh muon tim: ");
    fgets(searchName, 50, stdin);
    removeNewline(searchName);

    findStudent(students, 5, searchName);

    return 0;
}

