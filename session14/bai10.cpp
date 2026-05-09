#include <stdio.h>

void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n, int val, int pos) {
    if (pos < 0 || pos > *n || *n >= 100) {
        printf("Vi tri khong hop le\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    (*n)++;
}

void suaPhanTu(int arr[], int n, int val, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le\n");
        return;
    }
    arr[pos] = val;
}

void xoaPhanTu(int arr[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void sapXepTang(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiam(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int timKiemTuyenTinh(int arr[], int n, int val) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == val) return i;
    }
    return -1;
}

int timKiemNhiPhan(int arr[], int n, int val) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == val) return mid;
        if (arr[mid] < val) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice, val, pos, idx;
    char subChoice;

    do {
        printf("\nMENU\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. In gia tri cac phan tu\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                printf("Nhap gia tri can them: ");
                scanf("%d", &val);
                printf("Nhap vi tri can them (0-%d): ", n);
                scanf("%d", &pos);
                themPhanTu(arr, &n, val, pos);
                break;
            case 4:
                printf("Nhap vi tri can sua (0-%d): ", n - 1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &val);
                suaPhanTu(arr, n, val, pos);
                break;
            case 5:
                printf("Nhap vi tri can xoa (0-%d): ", n - 1);
                scanf("%d", &pos);
                xoaPhanTu(arr, &n, pos);
                break;
            case 6:
                printf("a. Giam dan\n");
                printf("b. Tang dan\n");
                printf("Lua chon: ");
                scanf(" %c", &subChoice);
                if (subChoice == 'a') sapXepGiam(arr, n);
                else if (subChoice == 'b') sapXepTang(arr, n);
                break;
            case 7:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);
                printf("a. Tim kiem tuyen tinh\n");
                printf("b. Tim kiem nhi phan\n");
                printf("Lua chon: ");
                scanf(" %c", &subChoice);
                if (subChoice == 'a') {
                    idx = timKiemTuyenTinh(arr, n, val);
                    if (idx != -1) printf("Tim thay tai vi tri %d\n", idx);
                    else printf("Khong tim thay\n");
                } else if (subChoice == 'b') {
                    sapXepTang(arr, n);
                    idx = timKiemNhiPhan(arr, n, val);
                    if (idx != -1) printf("Tim thay tai vi tri %d (da sap xep lai mang)\n", idx);
                    else printf("Khong tim thay\n");
                }
                break;
            case 8:
                break;
            default:
                printf("Lua chon khong hop le\n");
        }
    } while (choice != 8);

    return 0;
}
