#include <stdio.h>

void xoaPhanTu(int *arr, int *kichThuoc, int viTri) {
    if (viTri < 0 || viTri >= *kichThuoc) {
        printf("vi tri khong hop le\n");
        return;
    }

    for (int i = viTri; i < *kichThuoc - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*kichThuoc)--;
}

void inMang(int *arr, int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("phan tu thu %d: %d\n", i, arr[i]);
    }
}

int main() {
    int mang[100] = {10, 20, 30, 40, 50};
    int kichThuoc = 5;

    printf("mang truoc khi xoa:\n");
    inMang(mang, kichThuoc);

    xoaPhanTu(mang, &kichThuoc, 2); 

    printf("mang sau khi xoa:\n");
    inMang(mang, kichThuoc);

    return 0;
}
