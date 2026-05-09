#include <stdio.h>

int timKiem(int *arr, int kichThuoc, int giaTriCanTim) {
    for (int i = 0; i < kichThuoc; i++) {
        if (arr[i] == giaTriCanTim) {
            return i;
        }
    }
    return -1;
}

int main() {
    int mang[] = {1, 2, 4, 5, 6, 7};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int giaTri = 7;

    int viTri = timKiem(mang, kichThuoc, giaTri);

    if (viTri != -1) {
        printf("gia tri %d nam o vi tri: %d\n", giaTri, viTri);
    } else {
        printf("khong tim thay gia tri %d trong mang\n", giaTri);
    }

    return 0;
}
