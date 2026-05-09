#include <stdio.h>

int main() {
    int a[5] = {1, 3, 5, 7, 9};
    int i;
    int timThaySoChan = 0; 

    printf("Cac so chan trong mang la:\n");

    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            printf("%d\n", a[i]);
            timThaySoChan = 1;
        }
    }

    if (timThaySoChan == 0) {
        printf("Mang khong chua so chan\n");
    }

    return 0;
}
