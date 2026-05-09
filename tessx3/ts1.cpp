#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100


int main(int argc,char*argv[]){
    int a[MAX_S],n=0,val,pos,i,found;
    char choice;
    
        printf("\n--- QUAN LY DANH SACH SO NGUYEN ---\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat chuong trinh\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (n >= 100) {
                    printf("Mang da day.\n");
                } else {
                    printf("Nhap gia tri can them: ");
                    scanf("%d", &val);
                    printf("Nhap vi tri muon them (0 den %d): ", n);
                    scanf("%d", &pos);
                    if (pos < 0 || pos > n) {
                        printf("Vi tri khong hop le.\n");
                    } else {
                        for (i = n; i > pos; i--) {
                            a[i] = a[i - 1];
                        }
                        a[pos] = val;
                        n++;
                    }
                }
                break;
            case 2:
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) {
                        printf("Vi tri khong hop le.\n");
                    } else {
                        for (i = pos; i < n - 1; i++) {
                            a[i] = a[i + 1];
                        }
                        n--;
                    }
                }
                break;
            case 3:
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    printf("Nhap vi tri can cap nhat (0 den %d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) {
                        printf("Vi tri khong hop le.\n");
                    } else {
                        printf("Nhap gia tri moi: ");
                        scanf("%d", &val);
                        a[pos] = val;
                    }
                }
                break;
            case 4:
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &val);
                    found = 0;
                    for (i = 0; i < n; i++) {
                        if (a[i] == val) {
                            printf("Tim thay gia tri %d tai vi tri %d\n", val, i);
                            found = 1;
                        }
                    }
                    if (found == 0) {
                        printf("Khong tim thay gia tri %d trong mang.\n", val);
                    }
                }
                break;
            case 5:
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    printf("Danh sach mang: ");
                    for (i = 0; i < n; i++) {
                        printf("%d ", a[i]);
                    }
                    printf("\n");
                }
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }

    return 0;
}
