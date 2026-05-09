#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao gia tri
    int soNguyen1 = 10;
    int soNguyen2 = 20;
    float soThuc = 5.5;

    float tongThuc = soNguyen1 + soNguyen2 + soThuc;

    
    int tongNguyen = soNguyen1 + soNguyen2 + (int)soThuc;

    
    printf("Cac so da cho:\n");
    printf("- So nguyen 1: %d\n", soNguyen1);
    printf("- So nguyen 2: %d\n", soNguyen2);
    printf("- So thuc: %.1f\n", soThuc); // %.1f de hien thi 1 chu so thap phan

    printf("\nKet qua:\n");
    printf("- Tong thuc (float): %.1f\n", tongThuc);
    printf("- Tong nguyen (int): %d\n", tongNguyen);

    return 0;
}
