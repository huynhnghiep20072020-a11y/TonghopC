#include<string.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
#include<stdio.h>

void thempt(int *arr,int *n,int vt,int gt);
void thempt(int *arr,int *n,int vt,int gt){
	if(*n>=MAX_S){
		printf("mang da day \n");
		return;
	}
	int i;
	for(i=*n;i>vt;i--){
		*(arr+vt)=*(arr+i-1);
	}
	*(arr+vt)=gt;
	(*n)++;
}
void xoapt(int *arr,int *n,int vt,int gt);
void xoapt(int *arr,int *n,int vt,int gt){
	if(*n==0){printf("mang ko the xao \n");
	return;
	}
	if(vt<0||vt>*n){
		printf("vi tri ko the xoa \n");
		return;
	}
	int i;
	for(i=vt;i<*n-1;i++){
		*(arr+i)=*(arr+i+1);
	}
	(*n)--;
}
void capnhat(int *arr,int n,int vt,int gt);
void capnhat(int *arr,int n,int vt,int gt){
	if(vt<0||vt>n){
		printf("vi tri ko the cap nhat \n");
		return;
	}
	*(arr+vt)=gt;
}
void hienthi(int *arr,int n);
void hienthi(int *arr,int n){
	printf("mang hien tai:");
	int i;
	for(i=0;i<n;i++){
		printf("%d",*(arr+i));
	}
	printf("\n");
}
void tinhTrungBinh(int *arr, int n);
	void tinhTrungBinh(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong, khong the tinh trung binh!\n");
        return;
    }
    int i;
    long tong = 0;
    for (i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    printf("Gia tri trung binh cua mang la: %.2f\n", (float)tong / n);
}
	int kiemTraNguyenTo(int k);
	int kiemTraNguyenTo(int k) {
    if (k < 2) return 0;
    int i;
    for (i = 2; i <= sqrt(k); i++) {
        if (k % i == 0) return 0;
    }
    return 1;
}
	void hienThiNguyenTo(int *arr, int n);
	void hienThiNguyenTo(int *arr, int n) {
    int i, dem = 0;
    printf("Cac so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        if (kiemTraNguyenTo(*(arr + i))) {
            printf("%d ", *(arr + i));
            dem++;
        }
    }
    if (dem == 0) printf("Khong co.");
    printf("\n");
}
	int kiemTraChinhPhuong(int k);
	int kiemTraChinhPhuong(int k) {
    if (k < 0) return 0;
    int can = (int)sqrt(k);
    return (can * can == k);
}
	void hienThiChinhPhuong(int *arr, int n);
	void hienThiChinhPhuong(int *arr, int n) {
    int i, dem = 0;
    printf("Cac so chinh phuong trong mang: ");
    for (i = 0; i < n; i++) {
        if (kiemTraChinhPhuong(*(arr + i))) {
            printf("%d ", *(arr + i));
            dem++;
        }
    }
    if (dem == 0) printf("Khong co.");
    else printf("\n(Tong cong co %d so chinh phuong)\n", dem);
}
int main(int argc,char *argv[]){
int arr[MAX_S],i,c,vt,gt,n;
printf("nhap so luong phan tu:");
scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Nhap gia tri phan tu %d: ",i+1);
		scanf("%d",&arr[i]);
	}
do{
	printf("-----QUAN LI DNAH SACH SO ------\n");
	printf("1.them phan tu \n");
	printf("2.xoa phan tu \n");
	printf("3.cap nhat phan tu \n");
	printf("4.hien thi phan tu \n");
	printf("5.tinh so trung binh  \n");
	printf("6.hien thi so nguyen to trong mang  \n");
	printf("7.tinh so chinh phuong \n");
	printf("0.thoat \n");
	printf("nhap lua chon:");
	scanf("%d",&c);
	switch(c){
		case 0:
			printf("KET THUC !");
			break; 
		case 1:
			printf("vi tri can them: ");
			scanf("%d",&vt);
			    printf("Gia tri can them: ");
				scanf("%d",&gt);
				thempt(arr,&n,vt,gt);
				hienthi(arr,n);
				break;
		case 2:
			printf("Vi tri can xoa : ", n - 1);
                scanf("%d", &vt);
                xoapt(arr, &n,vt,gt);
                hienthi(arr, n);
                break;
		case 3:
			printf("Vi tri can cap nhat : ", n - 1);
                scanf("%d", &vt);
                printf("Gia tri moi: ");
                scanf("%d", &gt);
                capnhat(arr, n, vt, gt);
                hienthi(arr, n);
                break;
        case 4:
				hienthi(arr, n);
                break;
		case 5:
				tinhTrungBinh(arr, n);
                break;
		case 6:
				hienThiNguyenTo(arr, n);
                break;
		case 7:
		 		hienThiChinhPhuong(arr, n);
                break;
		default:
                printf("Lua chon khong hop le hay lam lai di \n"); 
	}
}while(c!=0);
return 0;	
}
