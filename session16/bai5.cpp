#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Xin chao cac ban sinh vien";
    int i, count = 0, len = strlen(str);
    int inWord = 0;
    printf("Chuoi: %s\n", str);

    for (i = 0; i < len; i++) {
        if (str[i] != ' ' && !inWord) {
            inWord = 1;
            count++;
        } else if (str[i] == ' ') {
            inWord = 0;
        }
    }

    printf("So tu trong chuoi: %d\n", count);

    return 0;
}
