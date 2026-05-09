#include <stdio.h>

long long tinhGiaiThua(int n) {
    long long gt = 1;
    int i;

    if (n < 0) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }

    for (i = 1; i <= n; i++) {
        gt *= i;
    }

    return gt;
}

int main() {
    int n;
    printf("Nhap so nguyen duong: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong the tinh giai thua so am\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", n, tinhGiaiThua(n));
    }

    return 0;
}
