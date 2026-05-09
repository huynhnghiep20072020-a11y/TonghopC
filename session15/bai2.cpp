#include <stdio.h>

int tinhTongChuSo(int n) {
    int sum = 0;
    if (n < 0) n = -n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    printf("Tong cac chu so: %d\n", tinhTongChuSo(n));
    return 0;
}
