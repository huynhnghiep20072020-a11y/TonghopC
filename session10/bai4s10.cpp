#include <stdio.h>

int main() {
    int mang[] = {5, 1, 4, 2, 8};
    int n = sizeof(mang) / sizeof(mang[0]);
    int i, j, min_idx, temp;

    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (mang[j] < mang[min_idx]) {
                min_idx = j;
            }
        }
        
        temp = mang[min_idx];
        mang[min_idx] = mang[i];
        mang[i] = temp;
    }

    printf("Mang sau khi sap xep (tang dan): ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}
