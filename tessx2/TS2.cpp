#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main(int argc, char *argv[]) {
//	double tiengoc,tongtien;
//	int chuky;
//	printf("nhap tien goc :%d");
//	scanf("%lf /n",&tiengoc);
//	printf("nhap chu ki can gui tien :");
//	scanf("%d",&chuky);
//	if (chuky!=1&& chuky!=3&& chuky!=6&& chuky!=12)
//	{
//		printf(" dam m gio ! chi nhap 1 3 6 12 ");
//	}else if (chuky==1){
//		tongtien=tiengoc+tiengoc*0,04;
//		printf("tong nhan gui 1 thang duoc lai : %.2lf\n",tongtien);
//	}else if (chuky==1){
//		tongtien=tiengoc+tiengoc*0,05;
//		printf("tong nhan gui 1 thang duoc lai : %.2lf\n",tongtien);
//	}else if (chuky==1){
//		tongtien=tiengoc+tiengoc*0,06;
//		printf("tong nhan gui 1 thang duoc lai : %.2lf\n",tongtien);
//	}else if (chuky==1){
//		tongtien=tiengoc+tiengoc*0,07;
//		printf("tong nhan gui 1 thang duoc lai : %.2lf\n",tongtien);
//	}else
//	{
//		printf("Vui long nhap lai");
//	}}


double tiengoc,tongnhan;
	int chuky;
	printf("Nhap tien goc: ");
	scanf("%lf",&tiengoc);
	printf("Nhap chu ky gui tiet kiem: ");
	scanf("%d",&chuky);
	if (chuky!=1 && chuky!=3 && chuky!=6 && chuky!=12)
	{
		printf("Gion mat ha ? chi nhap 1,3,6,12");
	}else if (chuky==1)
	{
		tongnhan=tiengoc+tiengoc*0.04;
		printf("Tong nhan gui 1 thang duoc la: %.2lf\n",tongnhan);
	}else if (chuky==3)
	{
		tongnhan=tiengoc+tiengoc*0.05;
		printf("Tong nhan gui 3 thang duoc la: %.2lf\n",tongnhan);
	}else if (chuky==6)
	{
		tongnhan=tiengoc+tiengoc*0.06;
		printf("Tong nhan gui 6 thang duoc la: %.2lf\n",tongnhan);
	}else if (chuky==12)
	{
		tongnhan=tiengoc+tiengoc*0.07;
		printf("Tong nhan gui 12 thang duoc la: %.2lf\n",tongnhan);
	}
	else
	{
		printf("Vui long nhap lai");
	}}
