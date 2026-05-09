#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C rat thu vi";
    char kyTu;
    int count = 0;
    int len = strlen(str);

    printf("Chuoi da khai bao: %s\n", str);
    printf("Nhap mot ky tu bat ky: ");
    scanf(" %c", &kyTu);

    for (int i = 0; i < len; i++) {
        if (str[i] == kyTu) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", kyTu, count);

    return 0;
}
