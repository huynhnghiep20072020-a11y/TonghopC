#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(int argc,char*argv[]){

	int numA,numB,chooseN;
	  printf("Nhap 2 so: ");
	  scanf("%d %d",&numA,&numB);
	  resetN:
	  printf("--Menu chuong trinh---\n");
	  printf("1. Tinh tong\n");
	  printf("2. Tinh hieu\n");
	  printf("3. Tinh tich\n");
	  printf("4. Ket thuc chuong trinh, vui ve ca nha?");
	  printf("Nhap n: \n");
	  scanf("%d",&chooseN);
	  switch(chooseN)
	  {
	  	case 1:
	  		printf("Tong la: %d\n",numA+numB);
	  		break;
	  	case 2:
	  		printf("Hieu la: %d\n",numA-numB);
	  		break;
	  	case 3:
	  		printf("Tich la: %d\n",numA*numB);
	  		break;
	  	default:
	  		goto resetN;
	  		break;
	  }
			
	}
//float numA, numB, avgG;
//resetN:
//printf("Nhap 2 diem: ");
//scanf("%f %f",&numA, &numB);
//if ((numA<0)||(numB<0)){
//	printf("Gion mat ha? nhap lai diem: \n");
//    	goto resetN;
//}
//avgG=(numA+numB)/2;
//printf("diem trung binh :%.2f",avgG);
//if (avgG>=9.0)
//{
//
//printf("A\n");
//}else if(avgG>=7.0)
//
//printf("B\n");
//else if (avgG>=5.0)
//{
//
//printf("C\n");	
//}
//else
//{
//}

