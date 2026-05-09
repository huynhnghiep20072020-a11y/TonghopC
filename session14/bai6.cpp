#include <stdio.h>
#include <stdbool.h>

bool kiemTraHoanHao(int n) {
    int i, tongUoc = 0;
    if (n <= 1) {
        return false;
    }
    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            tongUoc += i;
        }
    }
    return tongUoc == n;
}

int main() {
    int num1, num2;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &num1);

    if (kiemTraHoanHao(num1)) {
        printf("%d la so hoan hao\n", num1);
    } else {
        printf("%d khong phai la so hoan hao\n", num1);
    }

    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &num2);

    if (kiemTraHoanHao(num2)) {
        printf("%d la so hoan hao\n", num2);
    } else {
        printf("%d khong phai la so hoan hao\n", num2);
    }

    return 0;
}
