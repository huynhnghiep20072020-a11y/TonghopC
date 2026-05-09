#include <stdio.h>

int main() {
    int n, i;
    int countChan = 0;
    int countLe = 0;
    int tempNum, digit;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        tempNum = i;

        while (tempNum > 0) {
            digit = tempNum % 10;

            if (digit % 2 == 0) {
                countChan++;
            } else {
                countLe++;
            }
            
            tempNum = tempNum / 10;
        }
    }

    printf("So chu so chan: %d\n", countChan);
    printf("So chu so le: %d\n", countLe);

    return 0;
}
