#include <stdio.h>

int main() {
    int mang[] = {10, 20, 30, 40, 50};
    int doDai = sizeof(mang) / sizeof(mang[0]);
    int i;
    long tong = 0;
    float trungBinh;

    for (i = 0; i < doDai; i++) {
        tong = tong + mang[i];
    }

    trungBinh = (float)tong / doDai;

    printf("Gia tri trung binh cua mang la: %.2f\n", trungBinh);

    return 0;
}
