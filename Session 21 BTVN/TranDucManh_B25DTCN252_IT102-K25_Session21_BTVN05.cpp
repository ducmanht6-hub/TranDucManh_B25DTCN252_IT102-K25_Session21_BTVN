#include <stdio.h>

// Khai bao struct Product
struct Product {
    char name[50];   // Ten san pham
    float price;     // Gia san pham
    int quantity;    // So luong
};

int main() {
    struct Product products[5];
    float totalValue = 0;

    // Nhap thong tin cho 5 san pham
    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham thu %d:\n", i + 1);

        getchar(); // Xoa ky tu Enter trong bo dem truoc fgets

        printf("  Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("  Gia san pham: ");
        scanf("%f", &products[i].price);

        printf("  So luong: ");
        scanf("%d", &products[i].quantity);

        // Cong vao tang gia tri
        totalValue += products[i].price * products[i].quantity;
    }

    // In tang gia tri cua tat ca san pham
    printf("\nTong gia tri tat ca san pham: %.2f\n", totalValue);

    return 0;
}

