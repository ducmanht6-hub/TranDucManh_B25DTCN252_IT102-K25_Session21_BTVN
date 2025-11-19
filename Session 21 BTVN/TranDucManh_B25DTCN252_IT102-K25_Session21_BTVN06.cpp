#include <stdio.h>
#include <string.h>

// Khai bao struct Student
struct Student {
    char name[50];
    int age;
    float grade;
};

// Ham tim kiem hoc sinh theo ten
void searchStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        // So sánh tên (strstr, strcmp deu duoc)
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\n--- Tim thay hoc sinh ---\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten '%s'\n", searchName);
}

int main() {
    struct Student students[5];
    char searchName[50];

    // Nhap thong tin 5 hoc sinh
    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);

        getchar(); // Xoa ky tu Enter con lai trong buffer

        printf("  Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("  Tuoi: ");
        scanf("%d", &students[i].age);

        printf("  Diem trung binh: ");
        scanf("%f", &students[i].grade);
    }

    // Nhap ten can tim
    getchar();  // tranh loi khi nhap fgets
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);

    // Tim va in thong tin
    searchStudent(students, 5, searchName);

    return 0;
}

