#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao gia tri cho cac bien
    int a = 10;
    int b = 5;
    int c = 4;
    int d = 2;

    // 2. Tinh gia tri cua bieu thuc
    // A = a * b - 2c + 3(a - d)
    // Luu y: Trong C, 2c phai viet la 2 * c va 3(a-d) phai viet la 3 * (a - d)
    
    int A = a * b - 2 * c + 3 * (a - d);

    // (Tuy chon) In ket qua de kiem tra
    // A = 10 * 5 - 2 * 4 + 3 * (10 - 2)
    // A = 50 - 8 + 3 * (8)
    // A = 50 - 8 + 24
    // A = 42 + 24
    // A = 66
    printf("Gia tri cua bieu thuc A la: %d\n", A);

    return 0;
}
