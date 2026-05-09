#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
	int N;
printf("---2. KIEM TRA SO CHAN / LE---\n");
printf("nhap so nguyen N: ");
scanf("%d", &N);
printf("\n%d la %s\n", N,(N % 2 == 0) ? "SO CHAN" :"SO LE");
printf("\n%d la %s\n",N,(N % 3 == 0) ? "chia het cho 3":"khong chia het cho 3");
    return 0;
}
