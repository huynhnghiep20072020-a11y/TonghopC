#include <stdio.h>

int main() {
    int n, i;
    int sum = 0;

    printf("Nhap vao so nguyen duong N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("Tong cac so tu 1 den %d la: %d\n", n, sum);

    return 0;
}
//#include <stdio.h>
//
//int main() {
//    int n, i;
//    int sum = 0;
//
//    printf("Nhap vao so nguyen duong N: ");
//    scanf("%d", &n);
//
//    i = 1; 
//
//    while (i <= n) {
//        sum = sum + i;
//        i++; 
//    }
//
//    printf("Tong cac so tu 1 den %d la: %d\n", n, sum);
//
//    return 0;
//}
