#include <stdio.h>

int tinhHieu(int a, int b) {
    return a - b;
}

int tinhTich(int a, int b) {
    return a * b;
}

int main() {
    int so1 = 10, so2 = 5;

    int hieu = tinhHieu(so1, so2);
    printf("Hieu la: %d\n", hieu);

    int tich = tinhTich(so1, so2);
    printf("Tich la: %d\n", tich);

    return 0;
}
