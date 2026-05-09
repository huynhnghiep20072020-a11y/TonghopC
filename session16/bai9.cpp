#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char kyTuXoa;
    int len = strlen(str);
    int i, j = 0;

    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &kyTuXoa);

    for (i = 0; i < len; i++) {
        if (str[i] != kyTuXoa) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}
