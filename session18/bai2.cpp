#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5;
    int b = 10;

    printf("truoc khi hoan doi: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("sau khi hoan doi: a = %d, b = %d\n", a, b);

    return 0;
}
