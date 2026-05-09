#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main() {
//	int a=8,b=9,tam;
//	tam=a;
//	a=b;
//	b=tam;
//	printf("a & b la: %d %d ",a,b);
	int i,n,a[MAX_S],j,tam,x,vt,dem=0,xoa,max,min;
	printf("nhap so luong phan tu:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("nhap gia tri thu %d: ",i+1);
		scanf("%d", &a[i]);
	}
//	max = a[0];
//    min= a[0];
//
//
//    for (i = 1; i < n; i++) {
//        if (a[i] > max) {
//            max = a[i];
//
//        }
//        if (a[i] < min) {
//            min = a[i];
//
//        }
//    }
//    printf("Gia tri lon nhat (MAX): %d\n", max);
//    printf("\nGia tri nho nhat (MIN): %d\n", min);
	//-----------------------------------------------
//	printf("mang sau khi duoc nhap la: \n");
//	for(i=0;i<n;i++){
//		printf("%d ", a[i]);
//	}
//	printf("\nnhap gia tri can tim : ");
//	scanf("%d",&x);
//	for(i=0;i<n;i++){
//		if(a[i]>x){
//			vt=i;
//			printf("%d ", a[i]);
//			dem++;
//		}
//	}
	//----------------------------------------
//	printf("Nhap vi tri can xoa: ");
//    scanf("%d", &xoa);
//
//    if (xoa < 0 || xoa >= n) {
//        printf("Vi tri khong hop le\n");
//    } else {
//        for (i = xoa; i < n - 1; i++) {
//            a[i] = a[i + 1];
//        }
//        n--;}
//---------------------------------------------------
//	if(dem==0){
//		printf("\n ko tim thay gia tri trong mang",x);
//	}else{
//		printf("tim thay gia tri %d trong mang o vi tri %d \n",x,vt);
//	}
	//--------------------------------------------------------
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(a[i]<a[j]){
				tam=a[i];
				a[i]=a[j];
				a[j]=tam;
			}
		}
	}
	printf("mang sau khi duoc nhap la: \n");
	for(i=0;i<n;i++){
		printf("%d ", a[i]);
	}
//----------------------------------------------------------
	return 0;
}
