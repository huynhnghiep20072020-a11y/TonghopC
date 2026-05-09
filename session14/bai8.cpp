#include <stdio.h>

int timUCLN(int a, int b) {
    int temp;
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    int so1 = 56;
    int so2 = 98;
    int result = timUCLN(so1, so2);

    printf("So thu nhat: %d\n", so1);
    printf("So thu hai: %d\n", so2);
    printf("Uoc chung lon nhat la: %d\n", result);

    return 0;
}
