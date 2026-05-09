#include <stdio.h>
#define MAX 100

int arr[MAX];
int n = 0;

void nhapMang() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
}

void inMang() {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

void themPhanTu(int x, int pos) {
    if (n >= MAX || pos < 0 || pos > n) return;
    for (int i = n; i > pos; i--) arr[i] = arr[i-1];
    arr[pos] = x;
    n++;
}

void suaPhanTu(int pos, int x) {
    if (pos < 0 || pos >= n) return;
    arr[pos] = x;
}

void xoaPhanTu(int pos) {
    if (pos < 0 || pos >= n) return;
    for (int i = pos; i < n-1; i++) arr[i] = arr[i+1];
    n--;
}

void sapXep(int loai) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            (loai == 1) ? 
                (arr[i] < arr[j] ? (arr[i]^=arr[j], arr[j]^=arr[i], arr[i]^=arr[j]) : 0) :
                (arr[i] > arr[j] ? (arr[i]^=arr[j], arr[j]^=arr[i], arr[i]^=arr[j]) : 0);
}

int timTuyenTinh(int x) {
    for (int i = 0; i < n; i++) if (arr[i] == x) return i;
    return -1;
}

int timNhiPhan(int x) {
    int l = 0, r = n-1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (arr[mid] == x) return mid;
        (x < arr[mid]) ? (r = mid - 1) : (l = mid + 1);
    }
    return -1;
}

int main() {
    int choice, x, pos,kq ;
    do {
        printf("\nMENU\n");
        printf("1. Nhap mang\n2. In mang\n3. Them phan tu\n4. Sua phan tu\n");
        printf("5. Xoa phan tu\n6. Sap xep\n7. Tim kiem\n8. Thoat\n");
        scanf("%d", &choice);
        switch(choice) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: scanf("%d%d", &x, &pos); themPhanTu(x, pos); break;
            case 4: scanf("%d%d", &pos, &x); suaPhanTu(pos, x); break;
            case 5: scanf("%d", &pos); xoaPhanTu(pos); break;
            case 6: scanf("%d", &x); sapXep(x); break;
            case 7: scanf("%d", &x); scanf("%d", &pos);
                    kq = (pos == 1) ? timTuyenTinh(x) : timNhiPhan(x);
                    if (kq == -1) printf("Khong tim thay\n");
                    else printf("Tim thay tai vi tri %d\n", kq);
                    break;
            case 8: break;
        }
    } while (choice != 8);
    return 0;
}
