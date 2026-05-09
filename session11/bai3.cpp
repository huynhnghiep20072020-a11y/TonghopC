#include <stdio.h>

int main() {
    int n, i, x, low, high, mid, found = 0;
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang da sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d\n", x, mid);
            found = 1;
            break;
        } else if (arr[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay phan tu %d trong mang\n", x);
    }

    return 0;
}
