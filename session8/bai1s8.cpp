#include <stdio.h>

int main() {
    int mang[] = {10, 20, 30, 40, 50};
    int doDai, i;

    doDai = sizeof(mang) / sizeof(mang[0]);

    printf("Cac phan tu trong mang la:\n");
    for (i = 0; i < doDai; i++) {
        printf("%d\n", mang[i]);
    }

    printf("Do dai cua mang la: %d\n", doDai);

    return 0;
}
