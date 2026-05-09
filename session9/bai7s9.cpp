#include <stdio.h>

int main() {
    int mang[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int n = 3;
    int i;
    long tong = 0;

    printf("Cac phan tu tren duong cheo chinh:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i][i]);
        tong = tong + mang[i][i];
    }

    printf("\nTong cac phan tu tren duong cheo chinh: %ld\n", tong);

    return 0;
}
