#include <stdio.h>

int main() {
    float a, b;
    int luaChon;

    printf("Nhap so thu nhat: ");
    scanf("%f", &a);

    printf("Nhap so thu hai: ");
    scanf("%f", &b);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                printf("Tong: %.2f + %.2f = %.2f\n", a, b, a + b);
                break;
            case 2:
                printf("Hieu: %.2f - %.2f = %.2f\n", a, b, a - b);
                break;
            case 3:
                printf("Tich: %.2f * %.2f = %.2f\n", a, b, a * b);
                break;
            case 4:
                if (b == 0) {
                    printf("Loi: Khong the chia cho 0\n");
                } else {
                    printf("Thuong: %.2f / %.2f = %.2f\n", a, b, a / b);
                }
                break;
            case 5:
                printf("Da thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long chon lai (1-5).\n");
                break;
        }

    } while (luaChon != 5);

    return 0;
}
