#include <stdio.h>
int main() {
    int n, count = 0, sum = 0;
    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &n);
        if (n == 0) break;
        sum += n;
        count++;
    }
    if (count > 0)
        printf("Tong: %d\nTrung binh: %.1f\n", sum, (float)sum / count);
    else
        printf("Khong co so nao duoc nhap.\n");
    return 0;
}

