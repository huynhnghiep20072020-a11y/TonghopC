#include <stdio.h>

int main() {
    int n, soNghichDao = 0, chuSo;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    while (n > 0) {
        chuSo = n % 10;
        soNghichDao = (soNghichDao * 10) + chuSo;
        n = n / 10;
    }

    printf("So nghich dao la: %d\n", soNghichDao);

    return 0;
}
