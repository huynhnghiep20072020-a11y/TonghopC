#include <stdio.h>

int main() {
    int a, b, c;
    int luaChon;
    int daNhap = 0;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                daNhap = 1;
                printf("Da nhap 3 so.\n");
                break;
            case 2:
                if (daNhap == 0) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    printf("Tong 3 so la: %d\n", a + b + c);
                }
                break;
            case 3:
                if (daNhap == 0) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    printf("Trung binh cong 3 so la: %.2f\n", (float)(a + b + c) / 3.0);
                }
                break;
            case 4:
                if (daNhap == 0) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat la: %d\n", min);
                }
                break;
            case 5:
                if (daNhap == 0) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat la: %d\n", max);
                }
                break;
            case 6:
                printf("Da thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le (1-6).\n");
                break;
        }

    } while (luaChon != 6);

    return 0;
}
