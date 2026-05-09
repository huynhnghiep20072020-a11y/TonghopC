#include <stdio.h>

int main() {
    int mang[] = {5, 1, 4, 2, 8};
    int n = sizeof(mang) / sizeof(mang[0]);
    int i, j, key;

    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    for (i = 1; i < n; i++) {
        key = mang[i];
        j = i - 1;

        while (j >= 0 && mang[j] > key) {
            mang[j + 1] = mang[j];
            j = j - 1;
        }
        mang[j + 1] = key;
    }

    printf("Mang sau khi sap xep (tang dan): ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}
