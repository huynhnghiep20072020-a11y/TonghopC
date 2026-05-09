#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100


int main(int argc,char*argv[]){
	//-----------------------
//		int a[MAX_S],i,n,sum=0;
//	printf("nhap so luong phan tu N(<=100):");
//	scanf("%d",&n);
//	for (i=0;i<n;i++){
//		printf(" nhap gia tri thu %d:",i+1);
//		scanf("%d",&a[i]);
// 		sum=sum+a[i];
//}
//	printf("\n-----Ket qua-----");
//	for (i=0;i<n;i++){
//		printf(" nhap gia tri thu %d:",i+1);
//		scanf("%d",&a[i]);
//		sum=sum+a[i];
//	}
//}
//-------------------------
//int a[MAX_S],i,n,sum=0;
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
//}
//	printf("\n-----Ket qua-----");
//	sum=sum+a[i];
//	double tb=sum/n;
//	printf(" \ngia tri trung binh :%.2lf\n",tb);
//	return 0;
//}
//--------------------------------
    int n, i;
    int arr[100];
    int sum = 0;
    float average;
    printf("So luong phan tu N (<= 100): ");
    scanf("%d", &n);
    printf("Nhap %d phan tu cua mang:\n",n);
    for ( i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    average = sum / n;
    printf("\n--- Ket Qua ---\n");
//    printf("Tong cac phan tu: %d\n", sum);
//    printf("Trung binh cong: %.1lf\n", average);
    printf("------------------------------\n");
    return 0;
}

