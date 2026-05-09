#include <stdio.h>

int main() {
    int soDien, loaiHo;
    long tienBacThang = 0;
    double phuPhi = 0.0;
    double tiLePhuPhi = 0.0;
    double tongTienDien;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soDien);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (soDien < 0) {
        printf("So dien khong hop le\n");
    } else {
        if (soDien <= 50) {
            tienBacThang = soDien * 1500;
        } else if (soDien <= 100) {
            tienBacThang = (50 * 1500) + ((soDien - 50) * 2000);
        } else if (soDien <= 200) {
            tienBacThang = (50 * 1500) + (50 * 2000) + ((soDien - 100) * 2500);
        } else {
            tienBacThang = (50 * 1500) + (50 * 2000) + (100 * 2500) + ((soDien - 200) * 3000);
        }

        switch (loaiHo) {
            case 1:
                tiLePhuPhi = 0.05;
                break;
            case 2:
                tiLePhuPhi = 0.10;
                break;
            case 3:
                tiLePhuPhi = 0.08;
                break;
            default:
                tiLePhuPhi = 0.0;
                break;
        }

        phuPhi = (double)tienBacThang * tiLePhuPhi;
        tongTienDien = (double)tienBacThang + phuPhi;

        printf("TienDien = %.0f VND\n", tongTienDien);
    }

    return 0;
}
