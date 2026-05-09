//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#define MAX_S 100
//
//
//struct phanloai {
//    char tenloai[20];
//    float gia;
//};
//    char tstruct sanpham {
//ensp[50];
//    char masp[20];
//    int soluong;
//    struct phanloai pl;
//int main() {
//    struct sanpham sp;
//    float tongtien = 0;
//};
//    printf("Nhap ma san pham: ");
//    scanf("%s", sp.masp);    
//    printf("Nhap ten san pham: ");
//    scanf("%s", sp.tensp);    
//    printf("Nhap so luong: ");
//    scanf("%d", &sp.soluong);    
//    printf("Nhap loai 1 hoac 2: ");
//    scanf("%s", sp.pl.tenloai); 
//    printf("Nhap gia: ");
//    scanf("%f", &sp.pl.gia);
//    if (strcmp(sp.pl.tenloai, "1") == 0) {
//        tongtien = sp.soluong * sp.pl.gia * 0.9;
//    } else if (strcmp(sp.pl.tenloai, "2") == 0) {
//        tongtien = sp.soluong * sp.pl.gia * 0.8;
//    } else {
//        tongtien = sp.soluong * sp.pl.gia;
//    }
//    printf("\nThong tin hoa don:\n");
//    printf("Ten SP: %s\n", sp.tensp);
//    printf("Loai: %s\n", sp.pl.tenloai);
//    printf("Tong tien: %.2f\n", tongtien);
//
//    return 0;
//}
//------------------------------------------------------------------
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#define MAX_S 100
//struct item
//{
//	char itemName[MAX_S];
//	int qty;
//	float price;
//	float amount;	
//};
///* run this program using the console pauser or add your own getch, system("pause") or input loop */
//
//int main(int argc, char *argv[]) {
//	struct item itm;
//	struct item* pItem;
//	pItem=&itm;
//	printf("Nhap ten sp: ");
//	fgets(pItem->itemName,MAX_S,stdin);
//	printf("Nhap so luong: ");
//	scanf("%d",&pItem->qty);
//	printf("Nhap gia tien: ");
//	scanf("%f",&pItem->price);
//	pItem->amount=(float)pItem->qty*pItem->price;
//	printf("\nName: %s\n",pItem->itemName);
//	printf("Price: %f\n",pItem->price);
//	printf("Quantity: %d\n",pItem->qty);
//	printf("Amount: %.2f\n",pItem->amount);
//	return 0;
//}
//--------------------------------------------------------------

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_S 100

struct HocPhi {
    char tenmon[50];
    float hocphi;
    float voucher;
    float tongtien;
};

int main() {
    struct HocPhi hp;
    struct HocPhi *ptr = &hp; 

    printf("Nhap ten mon: ");
    scanf("%s", ptr->tenmon);

    printf("Nhap hoc phi: ");
    scanf("%f", &ptr->hocphi);

    printf("Nhap voucher (VD nhap 0.3 la 30%%): ");
    scanf("%f", &ptr->voucher);

    ptr->tongtien = ptr->hocphi * (1 - ptr->voucher);

    printf("\n--- KET QUA ---\n");
    printf("Mon hoc: %s\n", ptr->tenmon);
    printf("Hoc phi goc: %.0f\n", ptr->hocphi);
    printf("Voucher: %.0f%%\n", ptr->voucher * 100);
    printf("Tong tien phai dong: %.0f\n", ptr->tongtien);

    return 0;
}
