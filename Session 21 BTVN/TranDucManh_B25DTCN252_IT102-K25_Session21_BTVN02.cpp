#include <stdio.h>

// Khai bao struct Student
struct Student {
    char name[50];   // Ten hoc sinh
    int age;         // Tuoi
    float grade;     // Ðiem trung binh
};

int main() {
    struct Student student1;

    // Nhap thông tin hoc sinh
    printf("Nhap ten hoc sinh: ");
    fgets(student1.name, sizeof(student1.name), stdin);   // dung fgets de tranh loi tran bo nho

    printf("Nhap tuoi: ");
    scanf("%d", &student1.age);

    printf("Nhap diem trung binh: ");
    scanf("%f", &student1.grade);

    // In thong tin hoc sinh
    printf("\n--- Thong tin hoc sinh ---\n");
    printf("Ten: %s", student1.name);  // fgets da co ky tu xuong dong
    printf("Tuoi: %d\n", student1.age);
    printf("Diem trung binh: %.2f\n", student1.grade);

    return 0;
}

