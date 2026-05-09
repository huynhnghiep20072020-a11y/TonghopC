#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
float dai, rong, chu_vi, dien_tich;
    
    float thuong;
    printf("--- 3. CHU VI & DIEN TICH HINH CHU NHAT  ---\n");
      printf("Nhap chieu dai: ");
    scanf("%f", &dai);
    printf("Nhap chieu rong: ");
    scanf("%f", &rong);
    chu_vi = 2 * (dai + rong);
    dien_tich = dai * rong;
    printf("\nChu vi hinh chu nhat la: %.2f\n", chu_vi);
    printf("Dien tich hinh chu nhat la: %.2f\n", dien_tich);
    return 0;
}
