#include <stdio.h>
#include <stdlib.h>
#define MAX_S 100

int main (){
	int i,j,k,arr[] = {5, 1, 7, 10, 5, 8, 8, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int le_arr[n];
    int chan_arr[n];
    int le_count = 0;
    int chan_count = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) { 
            le_arr[le_count++] = arr[i];
        } else { 
            chan_arr[chan_count++] = arr[i];
        }
    }
    for (i = 0; i < le_count - 1; i++) {
        for (j = 0; j < le_count - 1 - i; j++) {
            if (le_arr[j] > le_arr[j + 1]) {
                int temp = le_arr[j];
                le_arr[j] = le_arr[j + 1];
                le_arr[j + 1] = temp;
            }
        }
    }
    for (i = 0; i < chan_count - 1; i++) {
        for (j = 0; j < chan_count - 1 - i; j++) {
            if (chan_arr[j] < chan_arr[j + 1]) {
                int temp = chan_arr[j];
                chan_arr[j] = chan_arr[j + 1];
                chan_arr[j + 1] = temp;
            }
        }
    for (i = 0; i < le_count; i++) {
        arr[i] = le_arr[i];
    }
    for (i = 0; i < chan_count; i++) {
        arr[le_count + i] = chan_arr[i];
    }
    
    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Cac so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        int so_can_kiem_tra = arr[i];
        int la_nguyen_to = 1; 
        if (so_can_kiem_tra <= 1) {
            la_nguyen_to = 0;
        } else {
            for (j = 2; j*j<= so_can_kiem_tra; j++) { 
                if (so_can_kiem_tra % j == 0) {
                    la_nguyen_to = 0;
                    break;
                }
            }
        }
        if (la_nguyen_to) {
            printf("%d ", so_can_kiem_tra);
        }
     
    }
    printf("\n");
    printf("Phan tu xuat hien 1 lan trong mang: ");
    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 2) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
    printf("\n*** TIM CAP PHAN TU CO TONG BANG K ***\n");
    printf("Nhap vao gia tri k: ");
    scanf("%d", &k);   
    int found_pair = 0; 
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == k) {
                printf("Tim thay cap: (%d, %d)\n", arr[i], arr[j]);
                found_pair = 1; 
            }
        }
    }
    if (!found_pair) {
        printf("Khong tim thay cap phan tu nao co tong bang %d.\n", k);
    }
    printf("\n");
}
	return 0;
} 
