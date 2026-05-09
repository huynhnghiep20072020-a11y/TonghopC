#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("gia tri cua a: %d\n", a);
    printf("dia chi cua a: %p\n", &a);

    printf("gia tri cua a qua con tro: %d\n", *p);
    printf("dia chi cua a qua con tro: %p\n", p);

    return 0;
}
