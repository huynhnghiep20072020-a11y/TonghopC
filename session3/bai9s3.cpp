#include <stdio.h>

int main() {
    int n;
    int i;
    double A = 0.0;

    printf("Nhap n (>1): ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        A = A + (1.0 / i);
    }

    printf("A = %f\n", A);

    return 0;
}
