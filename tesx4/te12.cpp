#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100

void display_array(const int arr[], int size);
void add_element(int arr[], int* size_ptr); 
void delete_element(int arr[], int* size_ptr);
void update_element(int arr[], int size);
void find_element(const int arr[], int size);
void sort_array(int arr[], int size, int order); 
void sort_array(int arr[], int size, int order) {
    if (size <= 1) {
        printf("Mang co %d phan tu, khong can sap xep.\n", size);
        return;
    }

    int i, j, temp;
    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            int condition = (order == 1) ? (arr[j] > arr[j + 1]) : (arr[j] < arr[j + 1]);
            if (condition) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    if (order == 1) {
        printf("Da sap xep mang TANG DAN.\n");
    } else {
        printf("Da sap xep mang GIAM DAN.\n");
    }
}
void display_array(const int arr[], int size) {
    int i;
    if (size == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Mang hien tai (%d/%d phan tu): [ ", size, MAX_SIZE);
    for (i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
}

void add_element(int arr[], int* size_ptr) {
    if (*size_ptr >= MAX_SIZE) {
        printf("Loi: Mang da day, khong the them phan tu.\n");
        return;
    }
    int value;
    printf("Nhap gia tri can them: ");
    if (scanf("%d", &value) != 1) {
        printf("Nhap khong hop le.\n");
        while(getchar() != '\n');
        return;
    }
    arr[*size_ptr] = value;
    (*size_ptr)++; 

    printf("Da them gia tri %d vao cuoi mang.\n", value);
}

void delete_element(int arr[], int* size_ptr) {
int i;
    if (*size_ptr == 0) {
        printf("Mang rong, khong the xoa.\n");
        return;
    }

    int index;
    printf("Nhap vi tri can xoa (0 den %d): ", *size_ptr - 1);
    if (scanf("%d", &index) != 1 || index < 0 || index >= *size_ptr) {
        printf("Chi so khong hop le.\n");
        while(getchar() != '\n');
        return;
    }

    for (i = index; i < (*size_ptr) - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*size_ptr)--;

    printf("Da xoa phan tu tai vi tri %d.\n", index);
}

void update_element(int arr[], int size) {
    if (size == 0) {
        printf("Mang rong, khong the cap nhat.\n");
        return;
    }

    int index, new_value;
    printf("Nhap vi tri can cap nhat (0 den %d): ", size - 1);
    if (scanf("%d", &index) != 1 || index < 0 || index >= size) {
        printf("Chi so khong hop le.\n");
        while(getchar() != '\n');
        return;
    }

    printf("Nhap gia tri moi: ");
    if (scanf("%d", &new_value) != 1) {
        printf("Nhap khong hop le.\n");
        while(getchar() != '\n');
        return;
    }

    arr[index] = new_value;
    printf("Da cap nhat phan tu tai vi tri %d thanh %d.\n", index, new_value);
}

void find_element(const int arr[], int size) {
int i;
    if (size == 0) {
        printf("Mang rong, khong the tim kiem.\n");
        return;
    }

    int target_value;
    printf("Nhap gia tri can tim kiem: ");
    if (scanf("%d", &target_value) != 1) {
        printf("Nhap khong hop le.\n");
        while(getchar() != '\n');
        return;
    }


    for (i = 0; i < size; i++) {
        if (arr[i] == target_value) {
            printf("Tim thay gia tri %d tai vi tri (index) dau tien: %d\n", target_value, i);
            return; 
        }
    }

   
    printf("Khong tim thay gia tri %d trong mang.\n", target_value);
}

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    int static_array[MAX_SIZE]; 
    int current_size = 0; 
    int choice;

    do {
        printf("\n--- MENU QUAN LY MANG---\n");
        printf("1. Hien thi mang\n");
        printf("2. Them phan tu\n");
        printf("3. Xoa phan tu\n");
        printf("4. Cap nhat phan tu\n");
        printf("5. Tim gia tri & vi tri\n");
        printf("6. Sap xep TANG DAN \n"); 
        printf("7. Sap xep GIAM DAN \n"); 
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");

        if (scanf("%d", &choice) != 1) {
             printf("Loi nhap lieu. Vui long nhap so.\n");
             while(getchar() != '\n'); 
             choice = -1; 
             continue;
        }

        switch (choice) {
            case 1:
                display_array(static_array, current_size);
                break;
            case 2:
                add_element(static_array, &current_size);
                break;
            case 3:
                delete_element(static_array, &current_size);
                break;
            case 4:
                update_element(static_array, current_size);
                break;
            case 5:
                find_element(static_array, current_size);
                break;
            case 6:
                sort_array(static_array, current_size, 1);
                break;
            case 7:
                sort_array(static_array, current_size, 0);
                break;
            case 0:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 0);

	return 0;
}
