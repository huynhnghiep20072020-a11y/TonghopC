#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main(int argc, char *argv[]){
double tongtien;
	int soluong,chon;
	printf("Quan cafe Trong Sang\n");
	printf("1.Cafe da\n");
	printf("2.cafe sua\n");
	printf("3.cafe muoi\n");
	printf("4.bac xiu\n");
	printf("Nhap lua chon: ");
	scanf("%d",&chon);
	switch(chon)
	{
		case 1:
			printf("Chon so luong: ");
			scanf("%d",&soluong);
			if (soluong>=5)
			{
				printf("Tong tien cafe da la: %.2lf\n",soluong*100000*0.9);
			}
			else
			{
				printf("Tong tien cafe da la: %.2lf\n",soluong*100000);
			}
			case 2:
			printf("Chon so luong: ");
			scanf("%d",&soluong);
			if (soluong>=5)
			{
				printf("Tong tien cafe sua la: %.2lf\n",soluong*100000*0.9);
			}
			else
			{
				printf("Tong tien cafe sua la: %.2lf\n",soluong*100000);
			}
			case 3:
			printf("Chon so luong: ");
			scanf("%d",&soluong);
			if (soluong>=5)
			{
				printf("Tong tien cafe muoi la: %.2lf\n",soluong*100000*0.9);
			}
			else
			{
				printf("Tong tien cafe muoi la: %.2lf\n",soluong*100000);
			}
			case 4:
			printf("Chon so luong: ");
			scanf("%d",&soluong);
			if (soluong>=5)
			{
				printf("Tong tien bac xiu la: %.2lf\n",soluong*100000*0.9);
			}
			else
			{
				printf("Tong tien bac xiu la: %.2lf\n",soluong*100000);
			}
		default:
			break;
	}
}
