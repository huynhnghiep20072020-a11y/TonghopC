#include <stdio.h>


int laSoHoanHao(int n) {
    if (n <= 1) {
        return 0;
    }

    int tongCacUoc = 0;

    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            tongCacUoc += i;
        }
    }

    if (tongCacUoc == n) {
        return 1;
    } else {
        return 0;
    }
}



int main() {
    int a, b;

    printf("--- CHUONG TRINH TIM SO HOAN HAO TRONG DOAN [a, b] ---\n");
    
    printf("Nhap so bat dau a: ");
    scanf("%d", &a);
    
    printf("Nhap so ket thuc b (a < b): ");
    scanf("%d", &b);

    if (a >= b) {
        printf("Loi: So a phai nho hon so b.\n");
        return 1;
    }

    printf("\nCac so hoan hao trong doan [%d, %d] la:\n", a, b);

    int i,dem = 0; 

    for ( i = a; i <= b; i++) {
        if (laSoHoanHao(i) == 1) {
            printf("%d\n", i);
            dem++;
        }
    }

    if (dem == 0) {
        printf("Khong tim thay so hoan hao nao trong doan nay.\n");
    }

    return 0;
}
