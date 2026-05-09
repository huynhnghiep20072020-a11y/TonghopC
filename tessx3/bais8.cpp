#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main(){
	int i,n,a[MAX_S],j,tam,x,vt,dem=0,xoa,max,min;
	printf("nhap so luong phan tu:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("nhap gia tri thu %d: ",i+1);
		scanf("%d", &a[i]);
	}
	printf("\nnhap gia tri can tim : ");
	scanf("%d",&x);
	for(i=0;i<n;i++){
		if(a[i]>x){
			vt=i;
			printf("%d ", a[i]);
			dem++;
		}
	}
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
	return 0;
}
