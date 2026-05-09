#include<stdio.h>
#include<stdlib.h>

int main(){
	int i,n,x,j,arr[100],choice,temp,pos;
	do{
	
	printf("\n------MENU------\n");
	printf("1.nhap so phan tu vaf gia tri vao mang \n");
	printf("2.in ra gia tri cac phan tu trong mang  \n");
	printf("3.dem so luong cac gia tri nguyen to co trong mang \n");
	printf("4.tim gia tri lon thu 2 trong mang ,khong duoc sap xep mang \n");
	printf("5.them mot phan tu vao vi tri bat ki mang \n");
	printf("6.xoa phan tu tai vi tri cu the \n");
	printf("7.sap xep mang tang dan \n");
	printf("8.cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu do cos ton tai trong mang hay khong \n");
	printf("9.sap xep lai mang va hieu thi ra toan bo phan tu cos trong mang sao cho so chan dung truoc so le dunng sau \n");
	printf("10.dao nguoc thu tuwj cac  phan tu \n");
	printf("11.thoat \n");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
			 	printf("nhap %d phan tu thu :",i);
			 	scanf("%d ",&arr[i]);
			 }break;
		case 2:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
			 	printf("nhap %d phan tu thu :",i);
			 	scanf("%d ",&arr[i]);
			 }
			for(i=0;i<n;i++){
			 	printf("%d ",arr[i]);
			}break;
		case 5:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
			 	printf("nhap %d phan tu thu :",i);
			 	scanf("%d ",&arr[i]);
			 }
			printf("Nhap gia tri can chen: ");
    		scanf("%d", &x);
    		printf("Nhap vi tri can chen: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos > n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = n; i > pos; i--) {
            		arr[i] = arr[i - 1];
        		}
        	arr[pos] = x;
        	n++;

        	printf("Mang sau khi chen: ");
        	for (i = 0; i < n; i++) {
            	printf("%d ", arr[i]);
        		}}
				break;
		case 6:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
			 	printf("nhap %d phan tu thu :",i);
			 	scanf("%d ",&arr[i]);
			 }
			printf("Nhap vi tri can xoa: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos >= n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = pos; i < n - 1; i++) {
            			arr[i] = arr[i + 1];
        		}
        		n--;
        		printf("Mang sau khi xoa: ");
        		for (i = 0; i < n; i++) {
            		printf("%d ", arr[i]);
        		}}
        		break;      	
}}while(choice!=11);
}





































//case 1:
//			printf("nhap so luong phan tu : ");
//			scanf("%d",&n);
//			for(i=0;i<n;i++){
//				printf("nhap %d phan tu thu :",i);
//				scanf("%d",&a[i]);
//			}
//			printf("mang sau khi nhap : ");
//			for(i=0;i<n;i++){
//				printf("%d ",a[i]);
//			}break;
//		case 2:
//			printf("nhap so luong phan tu : ");
//			scanf("%d",&n);
//			for(i=0;i<n;i++){
//				printf("nhap %d phan tu thu :",i);
//				scanf("%d",&a[i]);
//			}
//			printf("mang sau khi nhap : ");
//			for(i=0;i<n;i++){
//				printf("%d ",a[i]);
//			}break;
//		case 3:
//		   	printf("nhap so luong phan tu : ");
//			scanf("%d",&n);
//			for(i=0;i<n;i++){
//				printf("nhap %d phan tu thu :",i);
//				scanf("%d",&a[i]);
//			}
//			for(i=0;i<n;i++){
//				for(j=i+1;j<n;j++){
//					if(a[i]>a[j]){
//						tam=a[i];
//						a[i]=a[j];
//						a[j]=tam;
//						}
//							}
//								}
//			printf("mang sau khi sap xep: \n");
//			for(i=0;i<n;i++){
//				printf("%d ",a[i]);
//			}break;
//		case 4:
//			printf("nhap so luong phan tu : ");
//			scanf("%d",&n);
//			for(i=0;i<n;i++){
//				printf("nhap %d phan tu thu :",i);
//				scanf("%d",&a[i]);
//			}
//			for(i=0;i<n;i++){
//				x=a[i];
//				vt=i-1;
//				while((vt>=0) && (a[vt]>x)){
//					a[vt+1]=a[vt];
//					vt--;
//				}
//				a[vt+1]=x;
//			}
//			printf("mang sau khi nhap: ");
//			for(i=0;i<n;i++){
//				printf("%d ",a[i]);
//			}break;\
//		case 5:
//			printf("so luong ohna tu :");
//			scanf("%d ",&n);
//			for(i=0;i<n;i++){
//				printf("nhap %d phan tu thu:",i);
//				scanf("%d ",&a[i]);
//			}
//			printf("mang sau khi nhap:");
//			for(i=0;i<n;i++){
//				printf("%d",a[i]);
//			}break;
//		case 10:
//			break;
