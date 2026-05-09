#include <stdio.h>

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int i;
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            a[i] = a[i] + 3;
        } else {
            a[i] = a[i] + 2;
        }
    }
    printf("Mang moi sau khi thay doi: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
