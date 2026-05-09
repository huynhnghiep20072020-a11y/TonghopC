#include <stdio.h> 

int main() {
   
    float canhDay;
    float chieuCao;
    float dienTich;
    printf("Nhap do dai canh day: ");
    scanf("%f", &canhDay);
    printf("Nhap chieu cao: ");
    scanf("%f", &chieuCao);
    dienTich = (canhDay * chieuCao) / 2.0;
    printf("Dien tich tam giac la: %.2f\n", dienTich);
    return 0;
}
