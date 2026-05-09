#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main() {
    int n,k,i,arr[100],sum=0,max,min,tim,x,pos,temp,A[k];
    float average;
    //----------------------------------------------------------------------------3
//    printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//        sum = sum + arr[i];
//    }
//    average = sum / n;
//    printf("Tong cac phan tu: %d\n", sum);
//    printf("Trung binh cong: %.1lf\n", average);
//-------------------------------------------------------------------------2
//printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
// 	 max = arr[0];
//    max = 0;
//    min= arr[0];
//}
//
//    for (i = 1; i < n; i++) {
//        if (arr[i] > max) {
//            max = arr[i];
//
//        }
//        if (arr[i] < min) {
//            min = arr[i];
//
//        }
//    }
//
//    printf("Gia tri lon nhat (MAX): %d\n", max);
//    printf("\nGia tri nho nhat (MIN): %d\n", min);
//----------------------------------------------------------4
//printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//    }
//    printf("Nhap gia tri can tim: ");
//    scanf("%d", &x);
//
//    for (i = 0; i < n; i++) {
//        if (arr[i] == x) {
//            tim = i;
//            break;
//        }
//    }
//
//    if (tim != -1) {
//        printf("Gia tri %d xuat hien tai vi tri %d\n", x, tim);
//    } else {
//        printf("Gia tri %d khong co trong mang\n", x);
//    }
//----------------------------------------------------------------5
//printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//    }
//    printf("Nhap gia tri can chen: ");
//    scanf("%d", &x);
//    printf("Nhap vi tri can chen: ");
//    scanf("%d", &pos);
//
//    if (pos < 0 || pos > n) {
//        printf("Vi tri khong hop le\n");
//    } else {
//        for (i = n; i > pos; i--) {
//            arr[i] = arr[i - 1];
//        }
//        arr[pos] = x;
//        n++;
//
//        printf("Mang sau khi chen: ");
//        for (i = 0; i < n; i++) {
//            printf("%d ", arr[i]);
//        }
//        printf("\n");
//    }
//-----------------------------------------------6
//printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//    }
//    printf("Nhap vi tri can xoa: ");
//    scanf("%d", &pos);
//
//    if (pos < 0 || pos >= n) {
//        printf("Vi tri khong hop le\n");
//    } else {
//        for (i = pos; i < n - 1; i++) {
//            arr[i] = arr[i + 1];
//        }
//        n--;
//
//        printf("Mang sau khi xoa: ");
//        for (i = 0; i < n; i++) {
//            printf("%d ", arr[i]);
//        }
//        printf("\n");
//    }
//------------------------------------------------------7
//printf("So luong phan tu N (<= 100): ");
//    scanf("%d", &n);
//    printf("Nhap %d phan tu cua mang:\n",n);
//    for ( i = 0; i < n; i++) {
//        printf("arr[%d]: ", i);
//        scanf("%d", &arr[i]);
//    } 
//    for (i = 0; i < n / 2; i++) {
//        temp = arr[i];
//        arr[i] = arr[n - 1 - i];
//        arr[n - 1 - i] = temp;
//    }
//
//    printf("Mang sau khi dao nguoc: ");
//    for (i = 0; i < n; i++) {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//-----------------------------------------------8  
//int nA, nB,A[nA],B[nB],C[nA + nB];
//
//    printf("Nhap so phan tu mang A: ");
//    scanf("%d", &nA);
//    printf("Nhap mang A: ");
//    for (int i = 0; i < nA; i++) {
//        scanf("%d", &A[i]);
//    }
//	 printf("Nhap so phan tu mang B: ");
//    scanf("%d", &nB);
//    printf("Nhap mang B: ");
//    for (int i = 0; i < nB; i++) {
//        scanf("%d", &B[i]);
//    }
//
//    for (int i = 0; i < nA; i++) {
//        C[i] = A[i];
//    }
//    for (int i = 0; i < nB; i++) {
//        C[nA + i] = B[i];
//    }
//
//    printf("Mang C sau khi gop: ");
//    for (int i = 0; i < nA + nB; i++) {
//        printf("%d ", C[i]);
//    }
//-------------------------------------------9 
printf("So luong phan tu N (<= 100): ");
    scanf("%d", &n);
    printf("Nhap %d phan tu cua mang:\n",n);
    for ( i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    } 
    printf("Nhap vi tri can thay the: ");
    scanf("%d", &k);
    printf("Nhap gia tri moi: ");
    scanf("%d", &x);
    A[k] = x;
    printf("Mang sau khi thay doi: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    return 0;
}
