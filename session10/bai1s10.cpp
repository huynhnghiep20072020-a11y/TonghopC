#include <stdio.h>

int main() {
    int mang[] = {10, 25, 3, 47, 5, 19};
    int doDai = sizeof(mang) / sizeof(mang[0]);
    
    int soCanTim;
    int i;
    int timThay = 0;
    int viTri = -1; 

    printf("Nhap mot phan tu de tim: ");
    scanf("%d", &soCanTim);

    for (i = 0; i < doDai; i++) {
        if (mang[i] == soCanTim) {
            timThay = 1;
            viTri = i;
            break;
        }
    }

    if (timThay == 1) {
        printf("Vi tri phan tu trong mang la: %d\n", viTri);
    } else {
        printf("Phan tu khong ton tai trong mang.\n");
    }

    return 0;
}
