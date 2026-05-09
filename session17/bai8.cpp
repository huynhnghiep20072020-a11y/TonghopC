#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pw[100];
    int n, i;
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    printf("Nhap mat khau: ");
    fgets(pw, sizeof(pw), stdin);
    n = strlen(pw);
    if (n > 0 && pw[n - 1] == '\n') {
        pw[n - 1] = '\0';
        n--;
    }

    if (n < 8) {
        printf("Khong hop le\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        if (isupper(pw[i])) {
            hasUpper = 1;
        } else if (islower(pw[i])) {
            hasLower = 1;
        } else if (isdigit(pw[i])) {
            hasDigit = 1;
        } else {
            hasSpecial = 1;
        }
    }

    if (hasUpper && hasLower && hasDigit && hasSpecial) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}
