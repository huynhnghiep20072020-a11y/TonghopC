#include <stdio.h>
#include <stdlib.h>
#define MAX_S 100

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,n,j,x,arr[MAX_S],temp,pos,choice,count;
	do {
	printf("------menu-----\n");
	printf("1.nhap so ptu vao mang \n");
	printf("2.nhap va in ra mang \n");
	printf("3.xoa ptu \n");
	printf("4.chen them phan tu \n");
	printf("5.sap xep tang dan \n");
	printf("6.tim phan tu trong mang \n");
	printf("7.dao nguoc");
	printf("8.thoat \n");
	printf("nhap lua chon: ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu : ",i);
				scanf("%d",&arr[i]);
			}break;
		case 2:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 3:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
			}
			printf("nhap vi tri muon xoa! ");
			scanf("%d",&pos);
			if(i<pos||pos>=n){
				printf("vi tri ko hop le!");
			}else{
				for(i=pos;i<n-1;i++){
					arr[i]=arr[i+1];
				}
				n--;
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 4:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
			}
			printf("nhap gia tri muon chen: ");
			scanf("%d",&x);
			printf("nhap vi tri muon chen :");
			scanf("%d",&pos);
			if(pos<0||pos>n){
				printf("vi tri ko hop le!");
			}else{
				for(i=n;i>pos;i--){
					arr[i]=arr[i-1];
				}
				arr[pos]=x;
				n++;
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 5:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
			}
			for(i=0;i<n;i++){
				for(j=i+1;j<n;j++){
					if(arr[i]<arr[j]){
						temp=arr[i];
						arr[i]=arr[j];
						arr[j]=temp;
					}
				}
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 6:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i+1);
				scanf("%d",&arr[i]);
			}
			printf("\nnhap gia tri can tim : ");
			scanf("%d",&x);
			for(i=0;i<n;i++){
			if(arr[i]==x){
				pos=i;
				count=1;
				printf("%d ", arr[i]);
				count++;
				}
			}
			if(count==0){
				printf("\n ko tim thay gia tri trong mang",x);
			}else{
				printf("tim thay gia tri %d trong mang o vi tri %d \n",x,pos);
			}
				break;
		case 7:
			printf("nhap so luong ptu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
			}
			for(i=0;i<n/2;i++){
				temp=arr[i];
				arr[i]=arr[n-1-i];
				arr[n-1-i]=temp;
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 8:
			printf("thoat me di ");
			break;
}
}while(choice!=8);
	return 0;
}
