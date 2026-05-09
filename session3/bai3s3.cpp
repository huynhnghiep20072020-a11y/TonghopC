#include <stdio.h>
#include <math.h>

int main() {
    double r;
    double chuVi;
    double dienTich;
    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r);
    chuVi = 2 * M_PI * r;
    dienTich = M_PI * r * r;
    printf("Chu vi = %.2f\n", chuVi);
    printf("Dien tich = %.2f\n", dienTich);
    return 0;
}
