#include <stdio.h>
#include <math.h>

int main() {
    
    int a = 1;
    int b = 5;
    int c = 2;

    double S;
    double delta = pow(b, 2) - (4 * a * c);
    printf("Gia tri dau vao:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    
    if (delta < 0) {
        printf("\nLoi: Bieu thuc duoi can (b^2 - 4ac) la so am (%f).\n", delta);
        printf("Khong the tinh S.\n");
    } else {
        S = (a + b - 2 * c) / 3.0 + sqrt(delta);
        printf("\nKet qua S = %.2f\n", S);
    }

    return 0;
}
