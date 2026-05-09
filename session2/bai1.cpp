
#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien so nguyen co dau
    short a = 10;                     // short: so nguyen ngan, thuong la 2 byte
    int b = 20;                       // int: so nguyen, thuong la 4 byte
    long c = 30L;                     // long: so nguyen dai, it nhat 4 byte
    long long d = 40LL;               // long long: so nguyen rat dai, it nhat 8 byte

    // Khai bao va khoi tao cac bien so nguyen khong dau
    unsigned short e = 50;            // unsigned short: so nguyen duong ngan, 2 byte
    unsigned int f = 60U;         
    // unsigned int: so nguyen duong, thuong la 4 byte
    unsigned long g = 70UL;           // unsigned long: so nguyen duong dai, it nhat 4 byte
    unsigned long long h = 80ULL;     // unsigned long long: so nguyen duong rat dai, it nhat 8 byte

    // Khai bao va khoi tao bien ky tu
    char i = 'A';                     // char: ky tu, 1 byte

    // Ban co the them lenh in de xem gia tri (khong bat buoc theo yeu cau)
    /*
    printf("short: %d\n", a);
    printf("int: %d\n", b);
    printf("long: %ld\n", c);
    printf("long long: %lld\n", d);
    printf("unsigned short: %u\n", e);
    printf("unsigned int: %u\n", f);
    printf("unsigned long: %lu\n", g);
    printf("unsigned long long: %llu\n", h);
    printf("char: %c\n", i);
    */

    return 0;
}
