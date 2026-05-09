#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main(){
	int i,j,n,arr[100],sumc=0,suml=0,choice,maxN=0,minN=0;
	do{
	printf("----menu----\n ");
	printf("1.nhap mang \n");
	printf("2.lon nhat nho nhat \n");
	printf("3.tinh tong mang chui \n");
	printf("12 thoat \n");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf(" nhap so luong phan tu");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d ",&arr[i]);
			if(arr[i]%2==0){
				sumc=sumc+arr[i];
			}else{
				suml=suml+arr[i];
			}}
			printf("\n tinh tong chan %d",sumc);
			printf("\n tinh tong le %d",suml);
			break;
			printf("\n");
		case 2:
			printf(" nhap so luong phan tu");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d ",&arr[i]);}
				for (int i = 0 ; i < n ; i++) {
					if (arr[i] < minN ) {
						minN = arr[i] ; 
					} 
					if (arr[i] > maxN) {
						maxN = arr[i]  ;
					}
				}
				printf("So nho nhat trong mang la : %d\n",minN) ;
				printf("So lon nhat trong mang la : %d\n",maxN) ;	
			}
	}while(choice!=12);
	return 0;
}
