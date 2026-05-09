#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[50];
    int i, j;

    printf("Nhap chuoi thu nhat: ");
    gets(s1);
    printf("Nhap chuoi thu hai: ");
    gets(s2);

    i = strlen(s1);
    for (j = 0; s2[j] != '\0'; j++, i++) {
        s1[i] = s2[j];
    }
    s1[i] = '\0';

    printf("Chuoi sau khi noi: %s\n", s1);

    return 0;
}
