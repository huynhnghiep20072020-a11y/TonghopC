#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main() {
//    int n, i,arr[100],sum=0,chan=0,le=0;
//    printf("Nhap so luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n", n);
//    for (i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//        sum = sum + arr[i];
//
//        if (arr[i] % 2 == 0) {
//            chan++;
//        } else {
//            le++;
//        }
//    }
//
//    printf("\n--- Ket Qua ---\n");
//    printf("So luong so chan: %d\n", chan);
//    printf("So luong so le: %d\n", le);
//
//    return 0;
//}

    int n,i,arr[100];
    int Max,Max_id;

    printf("Nhap so luong phan tu N (<= 100): ");
    scanf("%d", &n);
    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    Max = arr[0];
    Max = 0;
//    Min= arr[0];
//    min_id = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] > Max) {
            Max = arr[i];
            Max_id = i;
        }
//        if (arr[i] < Min) {
//            Min = arr[i];
////            min_id = i;
//        }
    }

    printf("\n--- Ket Qua ---\n");
    printf("Gia tri lon nhat (MAX): %d\n", Max);
    printf("Tai vi tri (chi muc): %d\n", Max_id);
//    printf("\nGia tri nho nhat (MIN): %d\n", min_va);
//    printf("Tai vi tri (chi muc): %d\n", min_id);

    return 0;
}
