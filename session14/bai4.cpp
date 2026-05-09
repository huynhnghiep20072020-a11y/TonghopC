#include <stdio.h>

int timSoLonNhat(int arr[], int n) {
    int max = arr[0];
    int i;
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr[] = {12, 45, 7, 23, 9, 88, 56};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max;

    max = timSoLonNhat(arr, n);

    printf("So lon nhat trong mang la: %d\n", max);

    return 0;
}
