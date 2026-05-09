#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main (int argc, char*argv[]){
	double sotienG,tile,sotienN;
	int sonamG,i;
	printf("nhap so tien gui :");
	scanf("%lf ",&sotienG);
	printf("nhap ti le :");
	scanf("%lf ",&tile);
	printf("nhap so nam gui :");
	scanf("%d",&sonamG);
	printf("%4s%21s\n","nam","tong tien");
	for(i=1;i<=sonamG;i++)
	{
		sotienN=sotienG*pow(1+tile,i);
		printf("%4d%21.2lf \n",i,sotienN);
		break;
	}
	return 0;	
}
