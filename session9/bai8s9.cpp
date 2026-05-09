#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
int laSoNguyenTo(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    int a[100];
    int i;
    int tong = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }

    printf("Cac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i]) == 1) {
            printf("%d ", a[i]);
            tong = tong + a[i];
        }
    }

    printf("\n");
    printf("Tong cac so nguyen to = %d\n", tong);

    return 0;
}
