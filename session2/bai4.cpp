#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao chieu dai va chieu rong
    int chieuDai = 20;
    int chieuRong = 10;

    // 2. Tinh chu vi (P = 2 * (dai + rong))
    int chuVi = 2 * (chieuDai + chieuRong);

    // 3. Tinh dien tich (A = dai * rong)
    int dienTich = chieuDai * chieuRong;

    // (Tuy chon) In ket qua ra man hinh de kiem tra
    printf("Hinh chu nhat co:\n");
    printf("- Chieu dai: %d\n", chieuDai);
    printf("- Chieu rong: %d\n", chieuRong);
    
    printf("\nKet qua:\n");
    printf("- Chu vi: %d\n", chuVi);
    printf("- Dien tich: %d\n", dienTich);

    return 0;
}
