#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100


int main(int argc,char*argv[]){
	int a[MAX_S],i,n,sum=0,value,vt,vt2,gt,dem;
	printf("nhap so luong phan tu:");
	scanf("%d",&n);
	for (i=0;i<n;i++){
		printf(" nhap gia tri thu %d:",i+1);
		scanf("%d",&a[i]);
//		sum=sum+a[i];
	}
	printf("gia tri cua mang sau khi nhap :");
	for (i=0;i<n;i++){
		printf("%d",a[i]);
	}
	printf("\n gia tri can tim trong mnag la :");
	scanf("%d",&gt);
	for(i=0;i<n;i++)
	{
		if(a[i]==gt)
		{
			dem++;
		}
	}
	printf("Gia tri %d duoc thay %d lan trong mang",gt,dem);
	//____________________________________
//	printf("\n nhap gia tri can xoa:");
//	scanf("%d",&vt2);
//	for (i=vt2;i<n-1;i++){
//		a[i]=a[i+1];
//	}
//	n=n-1;
//	printf("\n gia tri cua mang sau khi them:\n");
//	for(i=0;i<n;i++){
//		printf("%d",a[i]);
//	}
	//__________________________________________
//	printf("\n nnhap gia tri can them:");
//	scanf("%d ",&value);
//	printf("nhap vi tri:");
//	scanf("%d",&vt);
//	for(i=n;i>vt;i--){
//		a[i]=a[i-1];
//	}
//	n=n+1;
//	a[vt]=value;
//	printf("\n gai tri cua mang sau khi them :\n");
//	for(i=0;i<n;i++){
//		printf("%d",a[i]);
//	}
//_______________________________________
//	int a[MAX_S],i,n,sum=0;
//	printf("nhap so luong phan tu:");
//	scanf("%d",&n);
//	for (i=0;i<n;i++){
//		printf(" nhap gia tri thu %d:",i+1);
//		scanf("%d",&a[i]);
//		sum=sum+a[i];
//	}
//	printf("gia tri cua mang sau khi nhap :\n");
//	for (i=0;i<n;i++){
//		printf("%d",a[i]);
//	}
//	double tb=sum/n;
//	printf(" \ngia tri trung binh :%.2lf\n",tb);
//----------------------------------
//	int a[6]={8,6,9},i;
//	for (i=0;i<6;i++){
//		printf("%d",a[i]);
//	}
return 0;
}
//_______________________________________________________
//printf("\nNhap vi tri can xoa: ");
//	scanf("%d",&vt2);
//	if(vt2>=0 || vt2<=n)
//	{
//		for(i=vt2;i<n-1;i++)
//		{
//			a[i]=a[i+1];
//		}
//		n=n-1;
//		printf("\nGia tri cua mang sau khi xoa la: \n");
//		for(i=0;i<n;i++)
//		{
//			printf("%d ",a[i]);
//		}
//	}
//	else
//	{
//		printf("Nhap ko hop le: ");
//		break;
//	}
