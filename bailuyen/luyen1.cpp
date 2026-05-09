#include <stdio.h>
#include <string.h>

int main() {
    float gpa;
    int soBuoiNghi;
    int diemRL;
    char xepLoai[100]; 

    printf("--- CHUONG TRINH XEP LOAI HOC LUC SINH VIEN ---\n");
    
    printf("Nhap diem trung binh (GPA): ");
    scanf("%f", &gpa);

    printf("Nhap diem ren luyen (0-100): ");
    scanf("%d", &diemRL);

    printf("Nhap tong so buoi nghi hoc: ");
    scanf("%d", &soBuoiNghi);

    if (gpa >= 8.5 && diemRL >= 90 && soBuoiNghi < 3) {
        strcpy(xepLoai, "Xuat sac");
    } 
    else if (gpa >= 8.5 && soBuoiNghi >= 3) {
        strcpy(xepLoai, "Gioi (nhung can cai thien y thuc)");
    } 
    else if (gpa >= 7.0 && soBuoiNghi >= 5) {
        strcpy(xepLoai, "Kha (can co gang nhieu)");
    } 
    else if (gpa >= 7.0 && diemRL >= 80) {
        strcpy(xepLoai, "Gioi");
    } 
    else if (gpa >= 7.0 && diemRL < 80) {
        strcpy(xepLoai, "Kha");
    }
    else if (gpa >= 5.0 && diemRL >= 60) {
        strcpy(xepLoai, "Trung binh");
    } 
    else if (gpa >= 5.0 && diemRL < 60) {
        strcpy(xepLoai, "Yeu");
    }
    else if (gpa < 5.0 && diemRL >= 50) {
        strcpy(xepLoai, "Yeu");
    } 
    else if (gpa < 5.0 && diemRL < 50) {
        strcpy(xepLoai, "Kem");
    }
    else {
        strcpy(xepLoai, "Khong xac dinh (du lieu vao khong hop le)");
    }

    printf("\n----------------------------------------\n");
    printf("Ket qua xep loai cua sinh vien: %s\n", xepLoai);
    printf("----------------------------------------\n");

    return 0;
}
