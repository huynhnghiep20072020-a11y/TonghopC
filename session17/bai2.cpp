#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperCase(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        str[i] = toupper(str[i]);
        i++;
    }
}

void toLowerCase(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        str[i] = tolower(str[i]);
        i++;
    }
}

int main() {
    char str[100];
    int choice;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("\nMENU\n");
    printf("1. In chu hoa\n");
    printf("2. In chu thuong\n");
    printf("Lua chon: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            toUpperCase(str);
            printf("Chuoi chu hoa: %s\n", str);
            break;
        case 2:
            toLowerCase(str);
            printf("Chuoi chu thuong: %s\n", str);
            break;
        default:
            printf("Lua chon khong hop le\n");
    }

    return 0;
}
