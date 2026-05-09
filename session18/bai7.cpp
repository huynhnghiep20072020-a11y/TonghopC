#include <stdio.h>

void sapXepTangDan(int *arr, int kichThuoc) {
    for (int i = 0; i < kichThuoc - 1; i++) {
        for (int j = i + 1; j < kichThuoc; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void inMang(int *arr, int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("phan tu thu %d: %d\n", i, arr[i]);
    }
}

int main() {
    int mang[] = {9, 3, 7, 1, 5};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    printf("mang truoc khi sap xep:\n");
    inMang(mang, kichThuoc);

    sapXepTangDan(mang, kichThuoc);

    printf("mang sau khi sap xep:\n");
    inMang(mang, kichThuoc);

    return 0;
}
