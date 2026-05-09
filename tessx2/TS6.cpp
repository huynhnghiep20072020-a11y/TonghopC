#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main(int argc, char *argv[]){
    int thu, chi;
    long long tiet_kiem;
    printf("Nhap so tien thu: ");
    scanf("%d", &thu);
    printf("Nhap so tien chi: ");
    scanf("%d", &chi);

    tiet_kiem = (long long)thu - chi;

    if (tiet_kiem > 200000) {
        printf("tiet kiem nhieu\n");
    } else if (tiet_kiem > 100000) {
        printf("tiet kiem it\n");
    } else if (tiet_kiem == 0) {
        printf("khong tiet kiem duoc\n");
    }

    return 0;
}
