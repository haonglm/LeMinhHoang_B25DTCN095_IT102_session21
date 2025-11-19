#include <stdio.h>
#include <string.h>

struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;
    strcpy(myCar.model, "toyota");
    myCar.year =  2021;
    myCar.price = 3.5;

    printf("mau xe: %s\n",myCar.model);
    printf("nam san xuat la: %d\n",myCar.year);
    printf("gia xe la: %f\n",myCar.price);


    return 0;
}
