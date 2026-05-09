#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "Lap trinh C 2025 rat thu vi!";
    int i = 0, count = 0;

    printf("Chuoi ban dau: %s\n", str);

    while (str[i] != '\0') {
        if (isalpha(str[i])) {
            count++;
        }
        i++;
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}
