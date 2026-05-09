#include<string.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
#include<stdio.h>
#include<ctype.h>


void nhapMang(int *arr, int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", (arr + i));
    }
}

void xuatMang(int *arr, int n) {
    int *p;
    printf("Mang: ");
    for (p = arr; p < arr + n; p++) {
        printf("%d ", *p);
    }
    printf("\n");
}

void inLonHonX(int *arr, int n) {
    int x, count = 0;
    int *p;
    printf("Nhap x: ");
    scanf("%d", &x);
    printf("Gia tri > %d: ", x);
    for (p = arr; p < arr + n; p++) {
        if (*p > x) {
            printf("%d ", *p);
            count++;
        }
    }
    if (count == 0) printf("(Khong co)");
    printf("\n");
}

void inBinhPhuong(int *arr, int n) {
    int *p;
    printf("Binh phuong: ");
    for (p = arr; p < arr + n; p++) {
        printf("%d ", (*p) * (*p));
    }
    printf("\n");
}

void inChiaHet3va5(int *arr, int n) {
    int *p, found = 0;
    printf("So chia het cho 3 & 5: ");
    for (p = arr; p < arr + n; p++) {
        if (*p % 3 == 0 && *p % 5 == 0) {
            printf("%d ", *p);
            found = 1;
        }
    }
    if (!found) printf("(Khong co)");
    printf("\n");
}

int main() {
    int arr[MAX_S];
    int n = 0, choice;

    do {
        printf("\n1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. In gia tri > x\n");
        printf("4. In binh phuong\n");
        printf("5. In so chia het cho 3 & 5\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: nhapMang(arr, &n); break;
            case 2: xuatMang(arr, n); break;
            case 3: inLonHonX(arr, n); break;
            case 4: inBinhPhuong(arr, n); break;
            case 5: inChiaHet3va5(arr, n); break;
            case 0: break;
            default: printf("Sai lua chon!\n");
        }
    } while(choice != 0);

    return 0;
}
