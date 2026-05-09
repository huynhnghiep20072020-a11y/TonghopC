#include <stdio.h>

int main() {
    float thuNhap, thuePhaiDong;

    printf("Nhap thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5) {
        thuePhaiDong = thuNhap * (5.0 / 100.0);
    } else if (thuNhap <= 10) {
        thuePhaiDong = thuNhap * (10.0 / 100.0);
    } else {
        thuePhaiDong = thuNhap * (15.0 / 100.0);
    }

    printf("So tien thue phai dong: %.2f trieu dong\n", thuePhaiDong);

    return 0;
}
