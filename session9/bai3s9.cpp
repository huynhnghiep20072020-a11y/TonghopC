#include <stdio.h>

int main() {
    int n, i, j;

    printf("Nhap so nguyen n (kich thuoc ma tran vuong): ");
    scanf("%d", &n);

    int mang[n][n];

    printf("Nhap vao cac phan tu cua ma tran:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Phan tu [%d][%d]: ", i, j);
            scanf("%d", &mang[i][j]);
        }
    }

    printf("Ma tran vuong ban vua nhap:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mang[i][j]);
        }
        printf("\n");
    }

    return 0;
}
