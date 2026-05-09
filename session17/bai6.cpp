#include <stdio.h>
#include <string.h>

int main() {
    char str[100], word[20], maxWord[20];
    int i = 0, j = 0, maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') str[len - 1] = '\0';

    for (int k = 0; k <= len; k++) {
        if (str[k] != ' ' && str[k] != '\0') {
            word[j++] = str[k];
        } else {
            if (j > 0) {
                word[j] = '\0';
                if (j > maxLen) {
                    maxLen = j;
                    strcpy(maxWord, word);
                }
                j = 0;
            }
        }
    }

    printf("Tu dai nhat: %s, do dai: %d\n", maxWord, maxLen);

    return 0;
}
