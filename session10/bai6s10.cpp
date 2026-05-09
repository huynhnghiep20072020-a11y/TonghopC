#include <stdio.h>

int main() {
    int mang[] = {10, 20, 5, 15, 20, 30, 20};
    int n = sizeof(mang) / sizeof(mang[0]);
    
    int soCanTim;
    int viTriTimThay[n];
    int soLuongTimThay = 0;
    int i;

    printf("Nhap so nguyen can tim: ");
    scanf("%d", &soCanTim);

    for (i = 0; i < n; i++) {
        if (mang[i] == soCanTim) {
            viTriTimThay[soLuongTimThay] = i;
            soLuongTimThay++;
        }
    }

    if (soLuongTimThay > 0) {
        printf("Tim thay phan tu tai cac vi tri: ");
        for (i = 0; i < soLuongTimThay; i++) {
            printf("%d ", viTriTimThay[i]);
        }
        printf("\n");
    } else {
        printf("Phan tu khong ton tai trong mang.\n");
    }

    return 0;
}
