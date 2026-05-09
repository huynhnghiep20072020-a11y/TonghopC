#include <stdio.h>

void themPhanTu(int *arr, int *kichThuoc, int giaTriMoi, int viTri) {
    if (viTri < 0 || viTri > *kichThuoc) {
        printf("vi tri khong hop le\n");
        return;
    }

    for (int i = *kichThuoc; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }

    arr[viTri] = giaTriMoi;
    (*kichThuoc)++;
}

void inMang(int *arr, int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("phan tu thu %d: %d\n", i, arr[i]);
    }
}

int main() {
    int mang[100] = {1, 3, 5, 7, 9};
    int kichThuoc = 5;

    printf("mang truoc khi them:\n");
    inMang(mang, kichThuoc);

    themPhanTu(mang, &kichThuoc, 4, 2);

    printf("mang sau khi them:\n");
    inMang(mang, kichThuoc);

    return 0;
}
