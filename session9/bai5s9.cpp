#include <stdio.h>

int main() {
    int mang[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int hang = 3;
    int cot = 4;
    int i, j;
    long tongBien = 0;

    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                tongBien = tongBien + mang[i][j];
            }
        }
    }

    printf("Tong cac phan tu tren duong bien: %ld\n", tongBien);

    return 0;
}
