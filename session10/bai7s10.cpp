#include <stdio.h>

int main() {
    int n, m, i, j, k, temp;

    printf("Nhap so dong (n): ");
    scanf("%d", &n);

    printf("Nhap so cot (m): ");
    scanf("%d", &m);

    int mang[n][m];

    printf("Nhap vao cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("Phan tu [%d][%d]: ", i, j);
            scanf("%d", &mang[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < m - 1; j++) {
            for (k = 0; k < m - j - 1; k++) {
                if (mang[i][k] > mang[i][k + 1]) {
                    temp = mang[i][k];
                    mang[i][k] = mang[i][k + 1];
                    mang[i][k + 1] = temp;
                }
            }
        }
    }

    printf("Mang sau khi sap xep tang dan theo tung dong:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d ", mang[i][j]);
        }
        printf("\n");
    }

    return 0;
} 
