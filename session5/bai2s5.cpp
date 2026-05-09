#include <stdio.h>

int main() {
    float a, b, x;

    printf("Nhap so thuc a: ");
    scanf("%f", &a);

    printf("Nhap so thuc b: ");
    scanf("%f", &b);

    if (a == 0) {
        if (b == 0) {
            printf("Phuong trinh co vo so nghiem\n");
        } else {
            printf("Phuong trinh vo nghiem\n");
        }
    } else {
        x = -b / a;
        printf("Phuong trinh co nghiem duy nhat x = %.2f\n", x);
    }

    return 0;
}
