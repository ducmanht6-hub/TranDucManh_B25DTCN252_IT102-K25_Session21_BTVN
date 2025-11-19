#include <stdio.h>
#include <string.h>   // Thu vien can de dung strcpy

// Khai bao struct Car
struct Car {
    char model[50];   // Ten mau xe
    int year;         // Nam san xuat
    float price;      // Gia xe
};

int main() {
    // Khoi tao bien myCar kieu Car
    struct Car myCar;

    // Gan gia tri cho cac thuoc tinh
    strcpy(myCar.model, "Toyota Camry");
    myCar.year = 2020;
    myCar.price = 850000000;  // gia VND

    // In thong tin
    printf("Thong tin xe:\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.0f VND\n", myCar.price);

    return 0;
}

