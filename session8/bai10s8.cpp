#include <stdio.h>

int main() {
    int n, i, j;
    int isPrime;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int mang[n];

    printf("Nhap vao cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }

    printf("Cac so nguyen to trong mang la: ");
    
    for (i = 0; i < n; i++) {
        
        if (mang[i] < 2) {
            continue;
        }

        isPrime = 1; 

        for (j = 2; j <= mang[i] / 2; j++) {
            if (mang[i] % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1) {
            printf("%d ", mang[i]);
        }
    }
    
    printf("\n");

    return 0;
}
