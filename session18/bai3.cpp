#include <stdio.h>

void tinhTong(int *x, int *y, int *ketQua) {
    *ketQua = *x + *y;
}

int main() {
    int a = 7;
    int b = 12;
    int tong = 0;

    tinhTong(&a, &b, &tong);

    printf("tong cua %d va %d la: %d\n", a, b, tong);

    return 0;
}
