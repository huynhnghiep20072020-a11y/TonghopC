#include <stdio.h>

int main() {
    int mang[] = {10, 20, 30, 40, 50};
    int doDai, i;

    doDai = sizeof(mang) / sizeof(mang[0]);

    printf("Mang in tu cuoi ve dau:\n");
    
    for (i = doDai - 1; i >= 0; i--) {
        printf("%d\n", mang[i]);
    }

    return 0;
}
