#include <stdio.h>

int main() {
    int hang, cot, i, j;

    printf("Nhap so hang: ");
    scanf("%d", &hang);

    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int mang[hang][cot];

    printf("Nhap vao cac phan tu cua mang:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("Phan tu [%d][%d]: ", i, j);
            scanf("%d", &mang[i][j]);
        }
    }

    printf("Mang ban vua nhap (dang ma tran):\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%d ", mang[i][j]);
        }
        printf("\n");
    }

    return 0;
}
