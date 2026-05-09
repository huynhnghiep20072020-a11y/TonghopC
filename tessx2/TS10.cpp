#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main (int argc, char*argv[]){
	int a,b;
	char choice;
	printf("chin bieu thuc (+-*/)");
	scanf("%s",&choice);
	printf("nhap 2 so: ");
	scanf("%d %d",&a,&b);
	switch(choice)
	{
	case '+':
		printf("%d + %d = %d\n",a,b,a+b);
		break;
	case '-':
		printf("%d +%d = %d\n",a,b,a-b);
		break;
	case '*':
		printf("%d +%d = %d\n",a,b,a*b);
		break;
	case '/':
		printf("%f +%f = %f \n",a,b,a/b);
		break;
	}
}
