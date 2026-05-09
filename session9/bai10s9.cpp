#include <stdio.h>

int main() {
    int mang[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(mang) / sizeof(mang[0]);
    
    int i, j, k;
    int maxCount = 0;

    for (i = 0; i < n; i++) {
        int currentCount = 0;
        for (j = 0; j < n; j++) {
            if (mang[j] == mang[i]) {
                currentCount++;
            }
        }
        if (currentCount > maxCount) {
            maxCount = currentCount;
        }
    }

    int daIn = 0;

    for (i = 0; i < n; i++) {
        
        int daXuLy = 0;
        for (k = 0; k < i; k++) {
            if (mang[i] == mang[k]) {
                daXuLy = 1;
                break;
            }
        }
        
        if (daXuLy == 1) {
            continue;
        }

        int currentCount = 0;
        for (j = 0; j < n; j++) {
            if (mang[j] == mang[i]) {
                currentCount++;
            }
        }

        if (currentCount == maxCount) {
            if (daIn == 1) {
                printf(", ");
            }
            printf("%d", mang[i]);
            daIn = 1;
        }
    }
    
    printf("\n");

    return 0;
}
