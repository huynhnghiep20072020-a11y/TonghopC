#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[50];
    char *ptr;

    printf("Nhap chuoi A: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = 0;

    printf("Nhap chuoi B: ");
    fgets(b, sizeof(b), stdin);
    b[strcspn(b, "\n")] = 0;

    ptr = strstr(a, b);

    if (ptr != NULL) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }

    return 0;
}
