#include <stdio.h>

int main() {
    int n;
    int a[20];
    
    int laDayTang = 1;
    int laDayGiam = 1;
    int coSoChan = 0;
    int coSoLe = 0;
    int coSoAm = 0;

    do {
        printf("Nhap so luong phan tu (1 <= n <= 20): ");
        scanf("%d", &n);
    } while (n < 1 || n > 20);

    printf("Nhap %d so nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            coSoChan = 1;
        } else {
            coSoLe = 1;
        }

        if (a[i] < 0) {
            coSoAm = 1;
        }
    }

    if (n == 1) {
        laDayTang = 0;
        laDayGiam = 0;
    } else {
        for (int i = 1; i < n; i++) {
            if (a[i] <= a[i - 1]) {
                laDayTang = 0;
            }
            if (a[i] >= a[i - 1]) {
                laDayGiam = 0;
            }
        }
    }

    printf("\n--- KET QUA PHAN TICH ---\n");

    if (coSoAm == 1) {
        printf(">> Canh bao: Day co chua so am!\n");
    }

    if (laDayTang == 1) {
        printf("Day tang dan\n");
    } else if (laDayGiam == 1) {
        printf("Day giam dan\n");
    } else {
        printf("Day khong theo quy luat tang hoac giam\n");
    }

    if (coSoChan == 1 && coSoLe == 0) {
        printf("Day toan so chan\n");
    } else if (coSoChan == 0 && coSoLe == 1) {
        printf("Day toan so le\n");
    } else {
        printf("Day co ca so chan va le\n");
    }

    return 0;
}
