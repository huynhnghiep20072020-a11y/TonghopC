#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 100

void xoaXuongDong(char s[]);
void inChuoiDaoNguoc(char s[]);
int demSoLuongTu(char s[]);
void soSanhChuoi(char s1[], char s2[]);
void saoChepChuoi(char dich[], char nguon[]);
int demKiSo(char s[]);

int main() {
    char str1[MAX], str2[MAX];
    int choice;

    do {
        printf("\n------MENU XU LY CHUOI ------\n");
        printf("1. In chuoi dao nguoc\n");
        printf("2. Dem so luong tu trong chuoi\n");
        printf("3. So sanh 2 chuoi\n");
        printf("4. Sao chep chuoi\n");
        printf("5. Dem so luong ki so trong chuoi\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        
        while(getchar() != '\n'); 

        switch (choice) {
            case 1:
                printf("Nhap chuoi can dao nguoc: ");
                fgets(str1, MAX, stdin);
                xoaXuongDong(str1);
                inChuoiDaoNguoc(str1);
                break;

            case 2:
                printf("Nhap chuoi de dem tu: ");
                fgets(str1, MAX, stdin);
                xoaXuongDong(str1);
                printf("So luong tu: %d\n", demSoLuongTu(str1));
                break;

            case 3:
                printf("Nhap chuoi thu nhat: ");
                fgets(str1, MAX, stdin);
                xoaXuongDong(str1);
                printf("Nhap chuoi thu hai: ");
                fgets(str2, MAX, stdin);
                xoaXuongDong(str2);
                soSanhChuoi(str1, str2);
                break;

            case 4:
                printf("Nhap chuoi nguon: ");
                fgets(str1, MAX, stdin);
                xoaXuongDong(str1);
                saoChepChuoi(str2, str1);
                break;

            case 5:
                printf("Nhap chuoi chua ki so: ");
                fgets(str1, MAX, stdin);
                xoaXuongDong(str1);
                printf("So luong ki so trong chuoi: %d\n", demKiSo(str1));
                break;

            case 0:
                printf("Tam biet!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}
void xoaXuongDong(char s[]) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
}

void inChuoiDaoNguoc(char s[]) {
    printf("Chuoi dao nguoc: ");
    for (int i = strlen(s) - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }
    printf("\n");
}

int demSoLuongTu(char s[]) {
    int dem = 0;
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) {
            dem++;
        }
    }
    return dem;
}

void soSanhChuoi(char s1[], char s2[]) {
    int ketQua = strcmp(s1, s2);
    if (ketQua == 0) {
        printf("Hai chuoi giong nhau.\n");
    } else if (ketQua > 0) {
        printf("Chuoi 1 lon hon Chuoi 2.\n");
    } else {
        printf("Chuoi 1 nho hon Chuoi 2.\n");
    }
}

void saoChepChuoi(char dich[], char nguon[]) {
    strcpy(dich, nguon);
    printf("Da sao chep! Noi dung chuoi dich gio la: %s\n", dich);
}

int demKiSo(char s[]) {
    int dem = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            dem++;
        }
    }
    return dem;
}

