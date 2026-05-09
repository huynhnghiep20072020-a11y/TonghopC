//#include <stdio.h>
//#include <stdlib.h>
//
//int main() {
//    int namSinh, namHienTai;
//    double diemTB;
//    int tuoi;
//    int diemNguyen;
//
//    printf("Nhap nam hien tai: ");
//    scanf("%d", &namHienTai);
//    printf("Nhap nam sinh: ");
//    scanf("%d", &namSinh);
//    printf("Nhap diem trung binh: ");
//    scanf("%lf", &diemTB);
//
//    if (namSinh <= 1900 || namSinh > 2025) {
//        printf("Nam sinh khong hop le\n");
//        
//        
//    } else {
//        tuoi = namHienTai - namSinh;
//
//        printf("Thong tin sinh vien:\n");
//        printf("Nam sinh: %d\n", namSinh);
//        printf("Tuoi: %d\n", tuoi);
//        printf("Hoc luc: ");
//
//        diemNguyen = (int)diemTB;
//
//        switch (diemNguyen) {
//            case 0:
//            case 1:
//            case 2:
//            case 3:
//            case 4:
//                printf("Yeu\n");
//                break;
//            case 5:
//                printf("Trung binh\n");
//                break;
//            case 6:
//                if (diemTB < 6.5) {
//                    printf("Trung binh\n");
//                } else {
//                    printf("Kha\n");
//                }
//                break;
//            case 7:
//                printf("Kha\n");
//                break;
//            case 8:
//            case 9:
//            case 10:
//                printf("Gioi\n");
//                break;
//            default:
//                if (diemNguyen > 10) {
//                     printf("Gioi\n");
//                } else {
//                     printf("Yeu\n");
//                }
//                break;
//        }
//    }
//
//    return 0;
//}

//
//#include <stdio.h>
//#include <stdlib.h>
//
//int main() {
//    int namSinh;
//    double diemTB;
//    int tuoi;
//    int namHienTai;
//
//    printf("Nhap nam hien tai: ");
//    scanf("%d", &namHienTai);
//    printf("Nhap nam sinh: ");
//    scanf("%d", &namSinh);
//    printf("Nhap diem trung binh: ");
//    scanf("%lf", &diemTB);
//
//    if (namSinh <= 1900 || namSinh > namHienTai) {
//        printf("Nam sinh khong hop le\n");
//    } else {
//        tuoi = namHienTai - namSinh;
//
//        printf("Thong tin sinh vien:\n");
//        printf("Nam sinh: %d\n", namSinh);
//        printf("Tuoi: %d\n", tuoi);
//        printf("Hoc luc: ");
//
//        if (diemTB < 5.0) {
//            printf("Yeu\n");
//        } else if (diemTB < 6.5) {
//            printf("Trung binh\n");
//        } else if (diemTB < 8.0) {
//            printf("Kha\n");
//        } else {
//            printf("Gioi\n");
//        }
//    }
//
//    return 0;
//}
#include<stdio.h>
#include<stdlib.h>
#include<math.h>


int main(int argc,char*argv[]){
	int yearN;
	float avgG;
	printf("Nhap nam sinh: ");
	scanf("%d",&yearN);
	if (yearN<=1900 || yearN>2025)
	{
		printf("Nam sinh khong hop le\n");
	}
	if (2025-yearN>=18)
	{
		printf("Sinh vien du 18 tuoi\n");
	}
	else
	{
		printf("Sinh vien chua du 18 tuoi");
	}
	printf("Nhap diem trung binh: ");
	scanf("%f",&avgG);
	printf("Thong tin sinh vien\n");
	printf("Nam sinh: %d\n",yearN);
	printf("Tuoi: %d\n",2025-yearN);
	if (avgG>=8.0)
	{
		printf("Hoc luc: Gioi");
	}else if(avgG>=6.5)
	{
		printf("Hoc luc: Kha");
	}else if(avgG>=5.0)
	{
		printf("Hoc luc: Trung binh");
	}
	else
	{
		printf("Hoc luc: Yeu");
	}
}
