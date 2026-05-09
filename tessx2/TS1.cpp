#include<stdio.h>
#include<stdlib.h>
#include<math.h> 


int main (int argc, char*argv[]){
	int numA,numB;
	double powN;
	char op;
	printf("nhap gia tri 2 so :");
	scanf("%d %d ",&numA,&numB);
	printf("___chuong trinh may tinh_\n");
	printf("+.phep cong\n");
	printf("-.phep tru\n");
	printf("*.phep nhan\n");
	printf("/.phep chia\n");
	printf("%%.phep lay du\n");
	printf("^.phep luy thua\n");
	printf("nhap lua chon:");
	getchar();
	op=getchar();
//    sacnf("%c",&op);
	switch(op)
	{
		case'+':
			printf("%d %c %d = %d\n",&numA,op,numB,numA+numB);
			break;
			
		case'-':
			printf("%d %c %d = %d\n",&numA,op,numB,numA-numB);
			break;		
		case'*':
			printf("%d %c %d = %d\n",&numA,op,numB,numA*numB);
			break;
		case'%':
			printf("%d %c %d = %d\n",&numA,op,numB,numA%numB);
			break;
		case'^':
			powN=pow(numA,numB);
			printf("%d %c %d = %.2lf\n",&numA,op,numB,powN);
			break;
		default:
			break;
	}
	return 0;
}



//
//	int main(int argc, char *argv[]) {
//	int numA,numB;
//	char op;
//	double powN;
//	printf("Nhap gia tri 2 so :");
//	scanf("%d %d",&numA,&numB);
//	printf("____Chuong trinh may tinh_\n");
//	printf("+.Phep cong\n");
//	printf("-.Phep tru\n");
//	printf("*.Phep nhan\n");
//	printf("%%.Phep chia\n");
//	printf("^.Phep luy thua\n");
//	printf("Nhap lua chon :");
//	getchar();
//	op=getchar();
//	//scanf("%c",&op);
//	switch(op)
//	{
//		case '+':
//			printf("%d %c %d=%d\n",numA,op,numB,numA+numB);
//			break;
//		case '-':	
//			printf("%d %c %d=%d\n",numA,op,numB,numA-numB);
//			break;
//		case '*':	
//			printf("%d %c %d=%d\n",numA,op,numB,numA*numB);
//			break;
//		case '%':	
//			printf("%d %c %d=%d\n",numA,op,numB,numA%numB);
//			break;
//		case '^':	
//		    powN=pow(numA,numB);
//			printf("%d %c %d=%.2lf\n",numA,op,numB,powN);
//			break;
//	default:	
//		break;
//
//
//
//
//
//
//	}
//
//	return 0;
//}
