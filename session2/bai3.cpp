#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao hai bien so nguyen
    int a = 15;
    int b = 5;

    // 2. Thuc hien cac phep tinh va luu ket qua
    
    // Tong cua hai so
    int tong = a + b;

    // Hieu cua hai so
    int hieu = a - b;

    // Tich cua hai so
    int tich = a * b;

    // Thuong cua hai so (day la phep chia lay phan nguyen)
    int thuong = a / b;

    // (Tuy chon) In ket qua ra man hinh de kiem tra
    printf("So a = %d\n", a);
    printf("So b = %d\n", b);
    printf("Tong   (a + b) = %d\n", tong);
    printf("Hieu   (a - b) = %d\n", hieu);
    printf("Tich   (a * b) = %d\n", tich);
    printf("Thuong (a / b) = %d\n", thuong);

    return 0;
}
