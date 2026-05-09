#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(int argc,char*argv[]){
	int so,sum=0,tem,st,x,dem;
	printf("nhap so :");
	scanf("%d",&so);
	printf("Nhap x :");
	scanf("%d",&x);
	tem=so;
	while(so>0)
	{
		st=so%10;
		if(st==x){
			dem++;
		}
		sum=sum*10+st;
		so=so/10;	
	}
	printf("so dao nguoc la :%d",sum);
	printf("so %d xuat hien %d lan \n",x,dem);
	}
