#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100 



int main(int argc,char*argv[]){
//	int a[5]={3,4,8,9,1};
//	int i;
//    int SoChan = 0; 
//
//    printf("Cac so chan trong mang la:\n");
//
//    for (i = 0; i < 5; i++) {
//        if (a[i] % 2 == 0) {
//            printf("%d\n", a[i]);
//            SoChan = 1;
//        }
//    }
//
//    if (SoChan == 0) {
//        printf("Mang khong chua so chan\n");
//    }
//    return 0;
//}
//int n,i,a[n];
//    printf("Nhap so phan tu cua mang: ");
//    scanf("%d",&n);
//    printf("Nhap vao cac phan tu cua mang:\n");
//    for (i = 0; i < n; i++) {
//        printf("Phan tu thu %d: ", i + 1);
//        scanf("%d", &a[i]);
//    }
//
//    printf("Mang ban vua nhap la: ");
//    for (i = 0; i < n; i++) {
//        printf("%d ", a[i]);
//    }
//    return 0;
//}
    int a[5] = {15, 2, 100, -5, 30};
    int max = a[0],min = a[0],i;
    for (i = 1; i < 5; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("Phan tu lon nhat la: %d\n", max);
    printf("Phan tu nho nhat la: %d\n", min);
    return 0;
}
