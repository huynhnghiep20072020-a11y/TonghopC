#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
int a, b;
    float thuong;
    printf("--- 1. TINH TOAN CO BAN ---\n");
    printf("Nhap so nguyen thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap so nguyen thu hai (b): ");
    scanf("%d", &b);
    printf("\nTong (a + b) = %d\n", a + b);
    int hieu=(a>b)?a-b:b-a;
    printf("Hieu (a - b)/(b-a) = %d\n",hieu);
    printf("Tich (a * b) = %d\n", a * b);
    thuong = (float)a / b;
    printf("Thuong (a / b) = %.2f\n", thuong);
    return 0;
}
