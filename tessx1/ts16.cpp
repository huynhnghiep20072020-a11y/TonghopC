#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main(int argc,char*argv[]) {
    int luaChon;
    double dai, rong, canh, ketQua;

    printf("...chuong trinh toan cho be...\n");
    printf("1. Tinh chu vi hinh chu nhat.\n");
    printf("2. Tinh dien tich hinh chu nhat.\n");
    printf("3. Tinh dien tich hinh vuong\n");

    printf("\nNhap lua chon cua ban (1-3): ");
    scanf("%d", &luaChon);

    switch (luaChon) {
        case 1:
            printf("Ban da chon: Tinh chu vi hinh chu nhat.\n");
            printf("Nhap chieu dai: ");
            scanf("%lf", &dai);
            printf("Nhap chieu rong: ");
            scanf("%lf", &rong);
            ketQua = (dai + rong) * 2;
            printf("Chu vi hinh chu nhat la: %.2f\n", ketQua);
            break;

        case 2:
            printf("Ban da chon: Tinh dien tich hinh chu nhat.\n");
            printf("Nhap chieu dai: ");
            scanf("%lf", &dai);
            printf("Nhap chieu rong: ");
            scanf("%lf", &rong);
            ketQua = dai * rong;
            printf("Dien tich hinh chu nhat la: %.2f\n", ketQua);
            break;

        case 3:
            printf("Ban da chon: Tinh dien tich hinh vuong.\n");
            printf("Nhap canh hinh vuong: ");
            scanf("%lf", &canh);
            ketQua = canh * canh;
            printf("Dien tich hinh vuong la: %.2f\n", ketQua);
            break;

        default:
            printf("Lua chon khong hop le.\n");
            break;
    }

    return 0;
}
