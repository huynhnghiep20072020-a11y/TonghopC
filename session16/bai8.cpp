#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "xin chao cac ban sinh vien";
    int len = strlen(str);
    int i;

    printf("Chuoi ban dau: %s\n", str);

    for (i = 0; i < len; i++) {
        if (i == 0 || (str[i - 1] == ' ' && str[i] != ' ')) {
            str[i] = toupper(str[i]);
        }
    }

    printf("Chuoi sau khi viet hoa: %s\n", str);

    return 0;
}
