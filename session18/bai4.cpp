#include <stdio.h>

void inMang(int *arr, int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("phan tu thu %d: %d\n", i, *(arr + i));
    }
}

int main() {
    int mang[] = {3, 7, 2, 9, 5};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    inMang(mang, kichThuoc);

    return 0;
}
