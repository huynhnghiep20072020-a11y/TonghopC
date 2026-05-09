#include <stdio.h>

int main() {
    int mang[3][4] = {
        {5, 12, 17, 9},
        {1, 100, 8, 15},
        {7, 99, 2, 45}
    };
    
    int i, j;
    int max = mang[0][0];

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            if (mang[i][j] > max) {
                max = mang[i][j];
            }
        }
    }

    printf("Phan tu lon nhat la: %d\n", max);

    return 0;
}
