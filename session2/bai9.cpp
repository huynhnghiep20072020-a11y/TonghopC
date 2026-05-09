#include <stdio.h>
#include <math.h>

int main() {
    int a = 5;
    int b = 4;
    int c = 3;

    double A;

    if ((a + b - c) < 0) {
        printf("Loi: Bieu thuc duoi can bac hai la so am!\n");
    } else {
        
        A = pow(a, 3) + pow(b, 2) + (2 * c) + sqrt(a + b - c);

       
        printf("Voi a = %d, b = %d, c = %d\n", a, b, c);
        
        
        printf("Ket qua A = %.2f\n", A); 
    }

    return 0;
}
