#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

void NhapMang (int [], int &);
void XuatMang (int [],int );
int TongMang (int [], int );
float TrungBinhMang (int [], int);
int TongLeMang( int[],int);
int DemKhongAmMang (int [], int) ;
int KiemTraDoiXung (int [],int);
int TimKiemX (int [],int, int);
int DemX (int [], int, int) ;
int KiemTraMangTang(int [],int);
int KiemTraMangGiam(int [],int);
int kiemTraSoNguyenTo(int n);
void inViTriSoNguyenTo(int arr[], int n);
void demSoNguyenToNhoHon2009(int arr[], int n);
void timSoNguyenToCuoiCung(int arr[], int n);
void timSoNguyenToDauTien(int arr[], int n);
//void taoMangB(int arr[], int n_a, int brr[], int n_b);

int main(void){
int i,n,arr[MAX_S],brr[100],choice,sum=0,sum_even,count,x,dem,viTriCuoi,viTriDau,n_a,n_b;
float avg;
printf("Ban hay nhap mang:\n");
NhapMang (arr,n) ;
printf("Mang vua moi nhap la:\n");
XuatMang (arr,n);
printf("\n\n");
do{
	printf("-----MENU------\n");
	printf("1.Viet CT tinh tong cac phan tu trong mang \n");
	printf("2.Viet CT ting trung binh cac phan tu trong mang \n");
	printf("3.Viet CT tinh tong cac phan tu le trong mang \n");
	printf("4.Viet CT dem cac phan tu khong am trong mang \n");
	printf("5.Viet CT kiem tra mang cos doio xung hay khong \n");
	printf("6.Viet CT nhap vao gia tri,tim xem x co trong mang hay khong? \n");
	printf("7.Viet CT nhap vao gia tri ,dem so lan xuat hien trong mang \n");
	printf("8.Viet CT kiem tra mang co phai la mang tang hay khong \n");
	printf("9.Viet CT kiem tra mang co phai la mang giam hay khong \n");
	printf("10.Nhap <=100 so nguyen va in ra ket ra vi tri xuat hien cua cac so nguyen to \n");
	printf("11.Viet CT dem cac so nguyen to ma cac so nguyen to nay nho hon 2009 \n");
	printf("12.Tim so nguyen to cuoi cung trong mang 1 chieu so nguyen \n");
	printf("13.Tim so nguyen to dau tien trong mang  1 chieu so nguyen \n");
	printf("14.Cho mang 1 chieu so nguyen a,tao mang b tu mang a, sao cho mang b chi chua cac so nguyen to cuar mang a \n");
	printf("15. thoat CT \n");
	printf("NHAP LUA CHON: ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			sum=TongMang (arr,n);
			printf ("Tong cac pt trong mang la : %d\n\n", sum);
			break;
		case 2:
		avg = TrungBinhMang(arr,n);
		printf ("Trung binh cua cac pt trong mang la : %.2f\n\n", avg);
		break;
		case 3:
			sum_even = TongLeMang (arr,n);
			printf("Tong cac pt le co trong mang: %d\n\n", sum_even);
		break;
		case 4:
			count = DemKhongAmMang (arr,n);
			printf ("So pt khong am co trong mang la: %d\n\n", count);
		break;
		case 5:
			if (KiemTraDoiXung(arr,n))
				printf ("Cac pt cua mang doi xung!\n\n");
			else
				printf ("Cac pt cua mang khong doi xung!\n\n");
		break;
		case 6:
			if (TimKiemX(arr,n,x))
				printf("Tim thay %d trong mang!\n\n",x);
			else
				printf ("Khong tim thay %d trong mang!\n\n", x);
		break;
		case 7:
			count = DemX (arr,n, x);
			printf("So lan xuat hien cua %d trong mang la: %d\n\n", x, count);
		break;
		case 8:
			if (KiemTraMangTang(arr,n))
				printf ("Cac pt cua mang tang dan!\n\n");
			else
				printf ("Cac pt cua mang khong tang dan!\n\n");
		break;
		case 9:
			if (KiemTraMangTang(arr,n))
				printf ("Cac pt cua mang giam dan!\n\n");
			else
				printf ("Cac pt cua mang khong giam dan!\n\n");
		break;
		case 10:
			inViTriSoNguyenTo(arr, n);
			printf("vi tri cac so nguyen to la :");
		break;
		case 11:
			demSoNguyenToNhoHon2009(arr, n);
			printf("\nSo luong so nguyen to nho hon 2009 co trong mang la: %d\n", dem);
		break;
		case 12:
			timSoNguyenToCuoiCung(arr, n);
			if (viTriCuoi != -1) {
	        printf("\nSo nguyen to cuoi cung trong mang la %d tai vi tri %d.\n", arr[viTriCuoi], viTriCuoi);
	    	} else {
	        printf("\nKhong tim thay so nguyen to nao trong mang.\n");
	    	}
		break;
		case 13:
			timSoNguyenToDauTien(arr, n);
			if (viTriDau != -1) {
		        printf("\nSo nguyen to dau tien trong mang la %d tai vi tri %d.\n", arr[viTriDau],viTriDau);
		    } else {
		        printf("\nKhong tim thay so nguyen to nao trong mang.\n");
		    }
		break;
//		case 14:
//		    taoMangB(arr, n_a, brr, &n_b);	
//		    if (n_b == 0) {
//		        printf("\nKhong co so nguyen to nao trong mang a.\n");
//		    } else {
//		        printf("\nMang b (chi chua cac so nguyen to tu a) la:\n");
//		break;
//		case 15:
//		printf("THOAT CT");
//		break;
//		default:
//		printf("LUA CHON KHONG HOP LE !VUI LONG NHAP LAI ");
//		break;	
	}
}while(choice!=15);
return 0;	
}
void NhapMang(int arr[],int &n) {
				printf ("Nhap so pt cua mang n = ") ;
				scanf("%d",&n);				
				for(int i=0; i<n; i++) {
				printf("Nhap pt arr[%d] : ",i);
				scanf("%d", &arr[i]);				
				}}								
				void XuatMang (int arr[],int n) {
					for(int i=0;i<n; i++)
						printf("%6d",arr[i]);				
				}				
				int TongMang (int arr[],int n) {
				int tong=0;
				for(int i=0;i<n; i++)
					tong += arr[i];
				return tong;
}
				float TrungBinhMang (int arr[], int n) {
				int tong=0;
				float tb;
				for(int i=0;i<n;i++)
				tong += arr[i];
				tb=(float) tong/n;
				return tb;
}
				int TongLeMang (int arr[], int n) {
				int tongle=0;				
				for(int i=0;i<n; i++)
				if(arr[i]%2 == 1)
				tongle += arr[i];				
				return tongle;
}
int DemKhongAmMang (int arr[], int n) {
				int dem=0;
				for(int i=0;i<n; i++)
				if(arr[i]>=0)
				dem ++;
				return dem;
}
int KiemTraDoiXung (int arr[], int n) {
				for(int i=0; i<n/2; i++)
				if (arr[i] != arr[n-1-i])
				return 0;				
				return 1;
}
int TimKiemX (int arr[], int n, int x) {
				for(int i=0;i<n; i++)
				if (arr[i] == x)
				return 1;
				return 0;
}
int DemX (int arr[],int n, int x) {
			int dem=0;
			for(int i=0;i<n; i++)
				if(arr[i] == x)
					dem++;
			return dem;
}
int KiemTraMangTang (int arr[], int n) {
			for(int i=0; i<n-1; i++)
				if(arr[i]>arr[i+1])
					return 0;			
			return 1;

}
int KiemTraMangGiam(int arr[],int n) {
			for(int i=0; i<n-1; i++)
				if(arr[i]<arr[i+1])
					return 0;		
			return 1;
}
int kiemTraSoNguyenTo(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
void inViTriSoNguyenTo(int arr[], int n) {
    printf("Vi tri xuat hien cua cac so nguyen to la: ");   
    int timThay = 0;
    for (int i = 0; i < n; i++) {
        if (kiemTraSoNguyenTo(arr[i]) == 1) {
            printf("%d ", i);
            timThay = 1;
        }
    }
    if (timThay == 0) {
        printf("Khong co so nguyen to nao trong mang.");
    }
    printf("\n");
}
void demSoNguyenToNhoHon2009(int arr[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (kiemTraSoNguyenTo(arr[i]) == 1 && arr[i] < 2009) {
            dem++;
        }
    }}
void timSoNguyenToCuoiCung(int arr[], int n) {
    int viTriCuoi = -1;
    for (int i = n - 1; i >= 0; i--) {
        if (kiemTraSoNguyenTo(arr[i]) == 1) {
            viTriCuoi = i;
            break;
        }
    }} 
void timSoNguyenToDauTien(int arr[], int n) {
    int viTriDau = -1;
    for (int i = 0; i < n; i++) {
        if (kiemTraSoNguyenTo(arr[i]) == 1) {
            viTriDau = i;
            break;
        }}
}
//void taoMangB(int arr[], int n_a, int brr[], int n_b) {
//    n_b = 0;
//    for (int i = 0; i < n_a; i++) {
//        if (kiemTraSoNguyenTo(arr[i]) == 1) {
//            brr[n_b] = arr[i];
//            (n_b)++;
//        }}}
