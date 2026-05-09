#include <stdio.h>

int main() {
    int tuoi;
    int giaCoBan = 20000;
    int giaPhaiTra;

    printf("Nhap tuoi cua hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } else {
        if (tuoi < 6) {
            giaPhaiTra = 0;
        } else if (tuoi <= 18) {
            giaPhaiTra = (giaCoBan * 50) / 100;
        } else if (tuoi <= 60) {
            giaPhaiTra = giaCoBan;
        } else {
            giaPhaiTra = (giaCoBan * 70) / 100;
        }
        
        printf("So tien phai tra: %d VND\n", giaPhaiTra);
    }

    return 0;
}
