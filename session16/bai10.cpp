#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    int len = strlen(str);
    int freq[256] = {0};
    int i;

    for (i = 0; i < len; i++) {
        freq[(int)str[i]]++;
    }

    for (i = 0; i < len; i++) {
        if (freq[(int)str[i]] != 0) {
            printf("%c: %d\n", str[i], freq[(int)str[i]]);
            freq[(int)str[i]] = 0;
        }
    }

    return 0;
}
