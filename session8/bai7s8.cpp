#include <stdio.h>

int main() {
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int mang[n];

    printf("Nhap vao cac phan tu (chi nhap so le):\n");
    
    for (i = 0; i < n; i++) {
        while (1) {
            printf("Phan tu thu %d: ", i + 1);
            scanf("%d", &mang[i]);

            if (mang[i] % 2 != 0) {
                break; 
            } else {
                printf("So ban nhap la so chan. Vui long nhap lai so le.\n");
            }
        }
    }

    printf("Mang so le ban vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}
