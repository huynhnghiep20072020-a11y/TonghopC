#include <stdio.h>
#include <stdlib.h>

int main() {
    int luaChon;

    printf("...Chon mua xe...\n");
    printf("1. Xe gia duoi 10 trieu\n");
    printf("2. Xe gia duoi 5 trieu\n");
    printf("Nhap bien chon:\n");
    printf("1. Yamaha (8 trieu)\n");
    printf("2. Suzuki (7.5 trieu)\n");
    printf("3. Honda (4.9 trieu)\n");
    printf("4. Vinfast (4 trieu)\n");

    printf("\nNhap lua chon cua ban (1-4): ");
    scanf("%d", &luaChon);

    switch (luaChon) {
        case 1:
            printf("Ban da chon: Yamaha (8 trieu)\n");
            break;
        case 2:
            printf("Ban da chon: Suzuki (7.5 trieu)\n");
            break;
        case 3:
            printf("Ban da chon: Honda (4.9 trieu)\n");
            break;
        case 4:
            printf("Ban da chon: Vinfast (4 trieu)\n");
            break;
        default:
            printf("Lua chon khong hop le.\n");
            break;
    }

    return 0;
}
