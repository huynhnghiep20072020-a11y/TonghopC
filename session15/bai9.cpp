#include <stdio.h>

void timItXuatHienNhat(int arr[], int n, int *resVal, int *resFreq) {
    int i, j;
    int minFreq = n + 1;
    *resVal = arr[0];

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count < minFreq) {
            minFreq = count;
            *resVal = arr[i];
        }
    }
    *resFreq = minFreq;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int val, freq;

    timItXuatHienNhat(arr, n, &val, &freq);

    printf("Phan tu it xuat hien nhat: %d\n", val);
    printf("So lan xuat hien: %d\n", freq);

    return 0;
}
