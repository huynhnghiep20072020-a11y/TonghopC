#include <stdio.h>
#include <string.h>

int main() {
    char arr[][20] = {"tao", "chuoi", "cam", "xoai", "nho"};
    int n = sizeof(arr) / sizeof(arr[0]);
    char search[20];
    int i, found = 0;

    printf("Nhap chuoi can tim: ");
    scanf("%s", search);

    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], search) == 0) {
            printf("Chuoi '%s' duoc tim thay tai vi tri %d\n", search, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang\n", search);
    }

    return 0;
}
