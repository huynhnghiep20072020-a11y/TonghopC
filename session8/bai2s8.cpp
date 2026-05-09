#include <stdio.h>

int main() {
    int mang[5];
    int i;

    printf("Nhap vao 5 phan tu cua mang:\n");

    for (i = 0; i < 5; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }

    printf("Mang ban vua nhap la: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}
