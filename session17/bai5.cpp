#include <stdio.h>
#include <string.h>
#include <ctype.h>

int soSanhChuoi(char s1[], char s2[]) {
    int i = 0;
    if (strlen(s1) != strlen(s2)) return 0;
    while (s1[i] != '\0') {
        if (tolower(s1[i]) != tolower(s2[i])) return 0;
        i++;
    }
    return 1;
}

int main() {
    char s1[100], s2[100];

    printf("Nhap chuoi 1: ");
    gets(s1);
    printf("Nhap chuoi 2: ");
    gets(s2);

    if (soSanhChuoi(s1, s2)) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }

    return 0;
}
