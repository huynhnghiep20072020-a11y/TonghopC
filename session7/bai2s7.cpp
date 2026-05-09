#include <stdio.h>

int main() {
    int n, i;
    long long giaiThua = 1;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong tinh giai thua cho so am.\n");
    } else {
        for (i = 1; i <= n; i++) {
            giaiThua = giaiThua * i;
        }
        printf("%d! = %lld\n", n, giaiThua);
    }

    return 0;
}
