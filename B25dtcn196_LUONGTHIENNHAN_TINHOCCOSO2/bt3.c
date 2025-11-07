#include <stdio.h>

int main() {
    int n, i, x, sum = 0;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x % 2 != 0) sum += x;
    }
    printf("Tong cac so le trong day la: %d\n", sum);
    return 0;
}

