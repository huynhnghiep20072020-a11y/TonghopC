#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define MAX_S 100

void nhapmang(int a[MAX_S], int n);
void xuatmang(int a[MAX_S], int n);
void sapxepmang(int a[MAX_S], int n);
void themphantu(int a[MAX_S],int *n,int gt,int vt);

int main(int argc, char *argv[]) {
	int a[MAX_S],n,gt,vt;
	printf("Nhap so luong phan tu: ");
	scanf("%d", &n);
	nhapmang(a, n);
	xuatmang(a, n);
	printf("\n nhap gia tri can them ");
	scanf("%d",&gt);
	sapxepmang(a, n);
	printf("nhap vi tri can them ");
	scanf("%d",&vt);
	themphantu(a,&n,gt,vt);
	printf("\nMang sau khi sap xep tang dan: ");
	xuatmang(a, n);

	return 0;
}

// Nhap mang
void nhapmang(int a[MAX_S], int n) {
	int i;
	for(i = 0; i < n; i++) {
		printf("Nhap gia tri thu %d: ", i + 1);
		scanf("%d", &a[i]);
	}
}

// Xuat mang
void xuatmang(int a[MAX_S], int n) {
	int i;
	for(i = 0; i < n; i++) {
		printf("%d ", a[i]); 
	}
	printf("\n");
}

// Sap xep mang tang dan
void sapxepmang(int a[MAX_S], int n) {
	int i, j, temp;
	printf("\nDang sap xep mang...\n");
	for(i = 0; i < n - 1; i++) {
		for(j = i + 1; j < n; j++) { // l?i ? dây: J ph?i là j (ch? thu?ng)
			if(a[i] > a[j]) {
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}
//--------------------------------
//	int a,b;
//	printf("bhap 2 so :");
//	scanf("%d %d",&a,&b);
//	sumN(10,12);
//	sumN(a,b);
//	printf(" tong 1: %d\n",d);
//	printf("tong 2: %d \n",g);------------------
//	return 0;
//}
//void sumN(int a,int b){
//	int s=a+b;
//	printf("tong 2 so la :%d \n",s);
//	return s;
//void timMaxMin(int arr[], int n, int max, int min) {
//    max = arr[0];
//    min = arr[0];
//
//    for (int i = 1; i < n; i++) {
//        if (arr[i] > max) {
//            max = arr[i];
//        }
//        if (arr[i] < min) {
//            min = arr[i];
//        }
//    }
//}
//
//int main() {
//    int mangSo[] = {5, 12, -3, 8, 1, 9, 45, 7};
//    int n = sizeof(mangSo) / sizeof(mangSo[0]);
//
//    int giaTriLonNhat;
//    int giaTriNhoNhat;
//
//    timMaxMin(mangSo, n, &giaTriLonNhat, &giaTriNhoNhat);
//
//    printf("Gia tri lon nhat (Max) la: %d\n", giaTriLonNhat);
//    printf("Gia tri nho nhat (Min) la: %d\n", giaTriNhoNhat);
//
//    return 0;
//}

