#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(int argc,char*argv[]){
	int so,sum=0,tem,st;
	printf("nhap so :");
	scanf("%d",&so);
	tem=so;
	while(so>0)
	{
		st=so%10;
		sum=sum*10+st;
		so=so/10;	
	}
	printf("so dao nguoc la :%d",sum);
	if (sum==tem)
	{
		printf("so doi xung ");
	}else{
		printf("so kodoi xung:");
	}
	}
