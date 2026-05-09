#include <stdio.h> //

int main() {
    float doC;
    float doF;
    printf("nhap vao nhiet do? (Celsius): ");
    scanf("%f", &doC); 
    doF = (doC * 9.0 / 5.0) + 32;
    printf("%.1f d? C tuong duong voi %.1f ð? F\n", doC, doF);

    return 0;
}
