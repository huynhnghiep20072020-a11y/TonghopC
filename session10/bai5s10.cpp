#include <stdio.h>

int main() {
    int mang[] = {29, 10, 14, 37, 8, 25, 19, 50};
    int n = sizeof(mang) / sizeof(mang[0]);
    int i, j, min_idx, temp;
    int soCanTim;
    int left, right, mid, viTri = -1;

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

    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    printf("Nhap so nguyen can tim: ");
    scanf("%d", &soCanTim);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = left + (right - left) / 2;

        if (mang[mid] == soCanTim) {
            viTri = mid;
            break;
        }

        if (mang[mid] < soCanTim) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (viTri != -1) {
        printf("Tim thay phan tu tai vi tri: %d\n", viTri);
    } else {
        printf("Khong tim thay phan tu trong mang.\n");
    }

    return 0;
}
