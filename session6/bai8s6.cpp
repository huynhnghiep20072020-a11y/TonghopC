#include <stdio.h>

int main() {
    int a, b;
    int temp_a, temp_b, r;
    long long bcnn;
    int ucln;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    temp_a = a;
    temp_b = b;

    while (temp_b != 0) {
        r = temp_a % temp_b;
        temp_a = temp_b;
        temp_b = r;
    }

    ucln = temp_a;
    
    bcnn = ((long long)a * b) / ucln;

    printf("Boi chung nho nhat (BCNN) la: %lld\n", bcnn);

    return 0;
}
