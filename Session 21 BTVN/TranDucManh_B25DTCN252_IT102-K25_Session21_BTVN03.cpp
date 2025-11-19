#include <stdio.h>

// Khai bao struct Address
struct Address {
    char street[100];   // Tên duong
    char city[50];      // Thanh pho
    int zip;            // Ma buu dien
};

// Khai bao struct Person
struct Person {
    char name[50];            // Ten nguoi
    int age;                  // Tuoi
    struct Address address;   // Struct dia chi (long nhau)
};

int main() {
    struct Person person1;

    // Nhap thông tin ca nhan
    printf("Nhap ten nguoi: ");
    fgets(person1.name, sizeof(person1.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &person1.age);
    getchar(); // Xoa ky tu xuong dong con lai trong bo dem

    // Nhap thong tin dia chi
    printf("Nhap ten duong: ");
    fgets(person1.address.street, sizeof(person1.address.street), stdin);

    printf("Nhap ten thanh pho: ");
    fgets(person1.address.city, sizeof(person1.address.city), stdin);

    printf("Nhap ma buu dien: ");
    scanf("%d", &person1.address.zip);

    // In thong tin
    printf("\n--- Thong tin Person ---\n");
    printf("Ten: %s", person1.name);
    printf("Tuoi: %d\n", person1.age);

    printf("Dia chi:\n");
    printf("  Duong: %s", person1.address.street);
    printf("  Thanh pho: %s", person1.address.city);
    printf("  Ma buu dien: %d\n", person1.address.zip);

    return 0;
}

