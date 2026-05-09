#include <stdio.h>

int main() {
    int n;
    int reversed_n = 0;
    int original_n;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    original_n = n;

    while (n > 0) {
        reversed_n = (reversed_n * 10) + (n % 10);
        n = n / 10;
    }

    if (original_n == reversed_n) {
        printf("%d la so doi xung\n", original_n);
    } else {
        printf("%d khong phai la so doi xung\n", original_n);
    }

    return 0;
}
