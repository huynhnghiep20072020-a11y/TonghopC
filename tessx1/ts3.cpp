#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    double S;
    double term1, term2, term3, discriminant;

    printf("Nhap so nguyen a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    printf("Nhap so nguyen c: ");
    scanf("%d", &c);

    if (a == 0) {
        printf("Loi: a bang 0 khien phep chia cho 2*a khong hop le.\n");
        return 1;
    }

    if (c == 0) {
        printf("Loi: c bang 0 khien phep chia cho c^2 khong hop le.\n");
        return 1;
    }

    discriminant = pow(b, 2) + 4 * a * c;

    if (discriminant < 0) {
        printf("Loi: Bieu thuc duoi can (b^2 + 4ac) la so am.\n");
        return 1;
    }

    term1 = (pow(a, 2) + sqrt(discriminant)) / (2.0 * a);
    term2 = pow(b, 3) / pow(c, 2);
    term3 = sqrt(fabs(a - b));

    S = term1 - term2 + term3;

    printf("Ket qua S = %lf\n", S);

    return 0;
}
