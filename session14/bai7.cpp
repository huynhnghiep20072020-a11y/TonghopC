#include <stdio.h>
#include <stdlib.h>

int** taoMaTran(int hang, int cot) {
    int** ma_tran = (int**)malloc(hang * sizeof(int*));
    int i, j;
    for (i = 0; i < hang; i++) {
        ma_tran[i] = (int*)malloc(cot * sizeof(int));
    }

    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("Nhap phan tu [%d][%d]: ", i, j);
            scanf("%d", &ma_tran[i][j]);
        }
    }

    return ma_tran;
}

int main() {
    int h, c, i, j;
    printf("Nhap so hang: ");
    scanf("%d", &h);
    printf("Nhap so cot: ");
    scanf("%d", &c);

    int** matrix = taoMaTran(h, c);

    printf("Ma tran vua nhap:\n");
    for (i = 0; i < h; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < h; i++) {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}
