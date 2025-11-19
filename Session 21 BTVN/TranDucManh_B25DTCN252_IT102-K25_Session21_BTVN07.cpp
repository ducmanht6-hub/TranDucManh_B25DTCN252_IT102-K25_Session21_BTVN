#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char id[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
} Book;

// inputString: label la const char* vi thuong truyen string literal
void inputString(const char *label, char *str, int size) {
    printf("%s", label);
    fgets(str, size, stdin);
}

// Nhap 1 cuon sach
void inputBook(Book *b) {
    inputString("  Ma sach: ", b->id, sizeof(b->id));
    inputString("  Ten sach: ", b->title, sizeof(b->title));
    inputString("  Tac gia: ", b->author, sizeof(b->author));
    printf("  Gia tien: "); scanf("%f", &b->price); getchar();
    inputString("  The loai: ", b->category, sizeof(b->category));
}

void printBook(const Book *b, int stt) {
    printf("\nSach %d:\n", stt);
    printf("  Ma sach: %s", b->id);
    printf("  Ten sach: %s", b->title);
    printf("  Tac gia: %s", b->author);
    printf("  Gia tien: %.2f\n", b->price);
    printf("  The loai: %s", b->category);
}

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void inputBooks(Book books[], int *n) {
    printf("Nhap so luong sach: ");
    if (scanf("%d", n) != 1) { *n = 0; clearBuffer(); return; }
    clearBuffer();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        inputBook(&books[i]);
    }
}

void displayBooks(Book books[], int n) {
    if (n == 0) {
        printf("\nChua co sach de hien thi!\n");
        return;
    }
    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++)
        printBook(&books[i], i + 1);
}

void insertBook(Book books[], int *n) {
    if (*n >= MAX) { printf("\nMang day, khong the them!\n"); return; }
    int pos;
    printf("Nhap vi tri can them (0 - %d): ", *n);
    if (scanf("%d", &pos) != 1) { clearBuffer(); printf("Nhap khong hop le!\n"); return; }
    clearBuffer();

    if (pos < 0 || pos > *n) { printf("Vi tri khong hop le!\n"); return; }

    for (int i = *n; i > pos; i--) books[i] = books[i - 1];

    printf("\nNhap thong tin sach moi:\n");
    inputBook(&books[pos]);

    (*n)++;
    printf("Them thanh cong!\n");
}

void deleteBook(Book books[], int *n) {
    if (*n == 0) { printf("\nKhong co sach de xoa!\n"); return; }

    char id[20];
    inputString("Nhap ma sach can xoa: ", id, sizeof(id));

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            for (int j = i; j < *n - 1; j++) books[j] = books[j + 1];
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void updateBook(Book books[], int n) {
    char id[20];
    inputString("Nhap ma sach can cap nhat: ", id, sizeof(id));

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            printf("Nhap thong tin moi:\n");
            inputBook(&books[i]);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sortBooks(Book books[], int n, int option) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if ((option == 1 && books[i].price > books[j].price) ||
                (option == 2 && books[i].price < books[j].price)) {
                Book tmp = books[i];
                books[i] = books[j];
                books[j] = tmp;
            }
    printf("Sap xep thanh cong!\n");
}

void searchBook(Book books[], int n) {
    char name[100];
    inputString("Nhap ten sach can tim: ", name, sizeof(name));

    for (int i = 0; i < n; i++) {
        if (strstr(books[i].title, name)) {
            printBook(&books[i], i + 1);
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

void showMenu() {
    printf("\n========== MENU ==========\n");
    printf("1. Nhap danh sach sach\n");
    printf("2. Hien thi sach\n");
    printf("3. Them sach vao vi tri\n");
    printf("4. Xoa sach theo ma\n");
    printf("5. Cap nhat sach theo ma\n");
    printf("6. Sap xep sach theo gia (1: tang, 2: giam)\n");
    printf("7. Tim kiem sach theo ten\n");
    printf("0. Thoat\n");
    printf("Lua chon: ");
}

int main() {
    Book books[MAX];
    int n = 0, choice;

    do {
        showMenu();
        if (scanf("%d", &choice) != 1) { clearBuffer(); continue; }
        clearBuffer();

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: displayBooks(books, n); break;
            case 3: insertBook(books, &n); break;
            case 4: deleteBook(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: {
                int opt;
                printf("1. Tang\n2. Giam\nChon: ");
                if (scanf("%d", &opt) == 1) { clearBuffer(); sortBooks(books, n, opt); }
                else { clearBuffer(); printf("Lua chon khong hop le!\n"); }
                break;
            }
            case 7: searchBook(books, n); break;
            case 0: printf("Thoat...\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}

