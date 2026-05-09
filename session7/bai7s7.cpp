#include <stdio.h>

int main() {
    int a, b, i, j;
    int isPrime;

    printf("Nhap so nguyen a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    for (i = a; i <= b; i++) {
        
        if (i < 2) {
            continue;
        }

        isPrime = 1; 

        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1) {
            printf("%d ", i);
        }
    }
    
    printf("\n");
    return 0;
}
