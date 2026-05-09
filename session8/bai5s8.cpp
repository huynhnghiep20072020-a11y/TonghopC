#include <stdio.h>

int main() {
    int a[5] = {15, 2, 100, -5, 30};
    int i;
    int max = a[0];
    int min = a[0];

    for (i = 1; i < 5; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("Phan tu lon nhat la: %d\n", max);
    printf("Phan tu nho nhat la: %d\n", min);

    return 0;
}
