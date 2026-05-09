#include <stdio.h>
#include <stdbool.h>

bool kiemTraNguyenTo(int n) {
    int i;
    if (n <= 1) {
        return false;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (kiemTraNguyenTo(n)) {
        printf("%d la so nguyen to\n", n);
    } else {
        printf("%d khong phai la so nguyen to\n", n);
    }

    return 0;
}
