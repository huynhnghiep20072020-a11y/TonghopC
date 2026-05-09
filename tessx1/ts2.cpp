#include <stdio.h>
#include <math.h>
 
int main() {
    int a;
    int b;
    double S;

    printf("nhap so a: ");
    scanf("%d", &a); // L?i 1: B? '\n' trong scanf

    printf("nhap so b: ");
    scanf("%d", &b); // L?i 1: B? '\n' trong scanf
    S = (pow(a, 3) + pow(sqrt(fabs(a - b)), 3)) / 2.0 * a * b;
    printf("ket qua S: %.2lf\n", S);

    return 0;
}
