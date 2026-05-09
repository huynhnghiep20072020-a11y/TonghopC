#include <stdio.h>

int main() {
    int arr[] = {2, 8, 1, 2, 4, 8, 2, 1, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max_count = 0;
    int res_element = arr[0];
    int i, j;

    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > max_count) {
            max_count = count;
            res_element = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", res_element);
    printf("So lan xuat hien: %d\n", max_count);

    return 0;
}
