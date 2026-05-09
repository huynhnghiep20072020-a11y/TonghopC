#include <stdio.h>

int main() {
    int n;         
    int sum = 0;    
    int chuSo;      
    printf("Nhap vao so nguyen co 4 chu so: ");
    scanf("%d", &n);
    while (n > 0) {
        chuSo = n % 10;
        sum = sum + chuSo;
        n = n / 10; 
    }
    printf("S = %d\n", sum);
    return 0;
}
