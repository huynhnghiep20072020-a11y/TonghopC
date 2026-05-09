#include <stdio.h>

int main() {
    int soMetKhoi;
    long tongTien = 0;

    printf("Nhap so met khoi (m3) nuoc tieu thu: ");
    scanf("%d", &soMetKhoi);

    if (soMetKhoi < 0) {
        printf("So lieu khong hop le\n");
    } else if (soMetKhoi <= 10) {
        tongTien = soMetKhoi * 6000;
    } else if (soMetKhoi <= 20) {
        tongTien = (10 * 6000) + ((soMetKhoi - 10) * 7000);
    } else if (soMetKhoi <= 30) {
        tongTien = (10 * 6000) + (10 * 7000) + ((soMetKhoi - 20) * 8500);
    } else {
        tongTien = (10 * 6000) + (10 * 7000) + (10 * 8500) + ((soMetKhoi - 30) * 10000);
    }

    if (soMetKhoi >= 0) {
        printf("Tong tien phai tra: %ld VND\n", tongTien);
    }

    return 0;
}
