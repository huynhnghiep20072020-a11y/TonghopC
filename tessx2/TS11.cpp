#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(int argc,char*argv[]){
	int so,sum=0;
	do {
		printf("nhap so nguyen (nhap 0 de thoat): ");
		scanf("%d",&so);
		if (so>=0)
		{
			sum=sum+so;
		}
		else{
		printf("so ko lon hon 0 \n");
		}
	}while(so!=0);
	printf("tong cac so nguyen duong la :%d",sum);	
	return 0 ; 
}
