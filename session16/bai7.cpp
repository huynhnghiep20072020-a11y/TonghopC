#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "Hello World! 123 @#$";
    int i = 0;
    int letters = 0, digits = 0, specials = 0;

    while (str[i] != '\0') {
        if (isalpha(str[i])) {
            letters++;
        } else if (isdigit(str[i])) {
            digits++;
        } else {
            specials++;
        }
        i++;
    }

    printf("Chuoi: %s\n", str);
    printf("So ky tu chu cai: %d\n", letters);
    printf("So ky tu chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", specials);

    return 0;
}
