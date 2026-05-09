#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main(int argc, char *argv[]){
	double USA,EURO,JP,SGP,HGK,tienV,tienC;
	int chon;
	printf("nhap tienVND:");
	scanf("%lf",&tienV);
	printf("chuyen doi tien te :\n");
	printf("1.USA");
	printf("2.EURO");
	printf("3.JP");
	printf("4.SGP");
	printf("5.HGK");
	printf("nhap lua chon :");
	scanf("%d",&chon);
	switch(chon)
	{
		case 1:
		tienC=tienV/26000;
		printf("USA: %.2lf",tienC);
		break;
		case 2:
		tienC=tienV/40000;
		printf("EURO: %.2lf",tienC);
		break;
		case 3:
		tienC=tienV/15000;
		printf("JP: %.2lf",tienC);
		break;
		case 4:
		tienC=tienV/10000;
		printf("SGP: %.2lf",tienC);
		break;
		case 5:
		tienC=tienV/5000;
		printf("HGK: %.2lf",tienC);
		break;
	}
}
