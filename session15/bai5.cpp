#include <stdio.h>

void timNhieuNhat(int arr[], int n, int *resVal, int *resFreq) {
    int maxFreq = -1;
    int i, j;

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxFreq) {
            maxFreq = count;
            *resVal = arr[i];
            *resFreq = maxFreq;
        }
    }
}

int main() {
    int arr[] = {2, 5, 2, 8, 5, 6, 2, 8, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int val, freq;

    timNhieuNhat(arr, n, &val, &freq);

    printf("Phan tu xuat hien nhieu nhat: %d\n", val);
    printf("So lan xuat hien: %d\n", freq);

    return 0;
}
