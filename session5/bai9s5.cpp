#include <stdio.h>

int main() {
    float heSoLuong;
    int soNgayCong, chucVu;
    long phuCap = 0;
    long thuong = 0;
    double luong;

    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong: ");
    scanf("%d", &soNgayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le, dat phu cap = 0\n");
            phuCap = 0;
            break;
    }

    if (soNgayCong > 26) {
        thuong = (soNgayCong - 26) * 200000;
    }

    luong = (double)soNgayCong * 160000 * heSoLuong + phuCap + thuong;

    printf("Luong cua ban la: %.0f VND\n", luong);

    return 0;
}
