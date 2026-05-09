#include <stdio.h>

int main() {
    int row, col, i, j, k, temp;

    printf("Nhap so dong (row): ");
    scanf("%d", &row);

    printf("Nhap so cot (col): ");
    scanf("%d", &col);

    if (row != col) {
        printf("Loi: Duong cheo phu chi xac dinh cho ma tran vuong (row = col).\n");
        return 1;
    }

    int n = row;
    int mang[n][n];
    int diagonal[n];

    printf("Nhap vao cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Phan tu [%d][%d]: ", i, j);
            scanf("%d", &mang[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        diagonal[i] = mang[i][n - 1 - i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (diagonal[j] < diagonal[j + 1]) {
                temp = diagonal[j];
                diagonal[j] = diagonal[j + 1];
                diagonal[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++) {
        mang[i][n - 1 - i] = diagonal[i];
    }

    printf("Mang sau khi sap xep duong cheo phu (giam dan):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mang[i][j]);
        }
        printf("\n");
    }

    return 0;
}
