#include <stdio.h>

void inMang(int arr[], int n) {
    int i;
    printf("Cac phan tu trong mang la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    int arr2[] = {10, 20, 30};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    inMang(arr1, n1);
    inMang(arr2, n2);

    return 0;
}
