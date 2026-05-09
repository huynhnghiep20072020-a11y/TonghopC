#include <stdio.h>

int main() {
    int n, i;
	int a[n];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap vao cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Mang ban vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
