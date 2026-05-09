#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main() {
    int n, i, j,x,arr[100],tim=0,newI,f=0;

    printf("Nhap so luong phan tu N (<= 100): ");
    scanf("%d", &n);

    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can xoa (x): ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            tim = 1;
            for (j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;
            i--;
        }
    }
		if (arr[i] != x) {
            arr[newI] = arr[i];
            newI++;
        } 		else {
            	f = 1;
        }
    
    printf("\n--- Ket Qua ---\n");
    if (tim) {
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    } else {
        printf("ko co gia tri nay trong mang\n");
    }
    return 0;
}
