#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    int a, b;
    int limit;
    int found = 0;

    printf("Nhap so nguyen duong n: ");
    scanf("%lld", &n);

    limit = (int)cbrt(n);

    for (a = 0; a <= limit; a++) {
        for (b = a; b <= limit; b++) {
            
            long long a_cubed = (long long)a * a * a;
            long long b_cubed = (long long)b * b * b;

            if (a_cubed + b_cubed == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
            
            if (a_cubed + b_cubed > n) {
                break;
            }
        }
    }

    if (found == 0) {
        printf("Khong tim thay cap so (a, b) nao.\n");
    }

    return 0;
}
