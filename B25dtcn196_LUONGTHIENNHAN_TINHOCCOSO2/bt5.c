#include <stdio.h>
int main() {
    int choice, a, b;
    do {
        printf("Menu:\n1. Tinh tong hai so\n2. Tinh hieu hai so\n3. Tinh tich hai so\n4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        if (choice == 4) {
            printf("Chuong trinh ket thuc!\n");
            break;
        }
        printf("Nhap so thu nhat: "); scanf("%d", &a);
        printf("Nhap so thu hai: "); scanf("%d", &b);
        switch (choice) {
            case 1: printf("Tong hai so la: %d\n", a + b); break;
            case 2: printf("Hieu hai so la: %d\n", a - b); break;
            case 3: printf("Tich hai so la: %d\n", a * b); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 4);
    return 0;
}

