#include <stdio.h>

// Khai bao struct Book
struct Book {
    char title[100];   // Ten sach
    char author[50];   // Tac gia
    float price;       // Gia sach
};

int main() {
    struct Book books[3];
    
    // Nhap thong tin cho 3 cuon sach
    for(int i = 0; i < 3; i++) {
        printf("Nhap thong tin sach thu %d:\n", i + 1);

        getchar(); // Xoa ky tu xuong dong truoc khi dung fgets (tranh loi nhay lenh)

        printf("  Ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);

        printf("  Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);

        printf("  Gia sach: ");
        scanf("%f", &books[i].price);
    }

    // In thong tin cac cuon sach
    printf("\n--- Danh sach cac cuon sach ---\n");
    for(int i = 0; i < 3; i++) {
        printf("Sach %d:\n", i + 1);
        printf("  Ten: %s", books[i].title);
        printf("  Tac gia: %s", books[i].author);
        printf("  Gia: %.2f\n", books[i].price);
    }

    return 0;
}

