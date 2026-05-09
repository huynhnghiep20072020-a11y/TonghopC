#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_CONTACT 100

typedef struct {
    int id;
    char name[30];
    char email[50];
    char phone[11];
    bool sex;     
    char address[50];
} Contact;

void printMenu();
void showContacts(Contact arr[], int count);
void addContact(Contact arr[], int *count);
void editContact(Contact arr[], int count);
void deleteContact(Contact arr[], int *count);
void searchContact(Contact arr[], int count);
void sortContact(Contact arr[], int count);

int main() {
    Contact listContact[MAX_CONTACT];
    int contactCount = 0;
    int choice;

    do {
        printMenu();
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: showContacts(listContact, contactCount); break;
            case 2: addContact(listContact, &contactCount); break;
            case 3: editContact(listContact, contactCount); break;
            case 4: deleteContact(listContact, &contactCount); break;
            case 5: searchContact(listContact, contactCount); break;
            case 6: sortContact(listContact, contactCount); break;
            case 0: printf("Thoat chuong trinh\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

void printMenu() {
    printf("\n----------------------- Contact Menu --------------------\n");
    printf("1. Hien thi danh sach lien he\n");
    printf("2. Them lien he moi\n");
    printf("3. Chinh sua thong tin lien he\n");
    printf("4. Xoa lien he\n");
    printf("5. Tim kiem lien he\n");
    printf("6. Sap xep lien he theo ten\n");
    printf("0. Thoat\n");
    printf("----------------------------------------------------------\n");
}

void showContacts(Contact arr[], int count) {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    printf("\n%-5s %-5s %-25s %-20s %-12s %-6s %-20s\n",
           "STT", "ID", "Ho ten", "Email", "Phone", "Sex", "Address");

    for (int i = 0; i < count; i++) {
        printf("%-5d %-5d %-25s %-20s %-12s %-6s %-20s\n",
               i + 1,
               arr[i].id,
               arr[i].name,
               arr[i].email,
               arr[i].phone,
               arr[i].sex ? "Nam" : "Nu",
               arr[i].address);
    }
}

void addContact(Contact arr[], int *count) {
    if (*count >= MAX_CONTACT) {
        printf("Danh ba da day!\n");
        return;
    }

    Contact c;
    printf("Nhap ID: ");
    scanf("%d", &c.id);
    getchar();

    printf("Nhap ho ten: ");
    fgets(c.name, sizeof(c.name), stdin);
    c.name[strcspn(c.name, "\n")] = '\0';

    printf("Nhap email: ");
    fgets(c.email, sizeof(c.email), stdin);
    c.email[strcspn(c.email, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fgets(c.phone, sizeof(c.phone), stdin);
    c.phone[strcspn(c.phone, "\n")] = '\0';

    printf("Nhap gioi tinh (1-Nam, 0-Nu): ");
    scanf("%d", (int*)&c.sex);
    getchar();

    printf("Nhap dia chi: ");
    fgets(c.address, sizeof(c.address), stdin);
    c.address[strcspn(c.address, "\n")] = '\0';

    arr[*count] = c;
    (*count)++;

    printf("Them lien he thanh cong!\n");
}

void editContact(Contact arr[], int count) {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    int id;
    printf("Nhap ID lien he can sua: ");
    scanf("%d", &id);
    getchar();

    int index = -1;
    for (int i = 0; i < count; i++) {
        if (arr[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay ID!\n");
        return;
    }

    Contact *c = &arr[index];

    printf("--- Thong tin cu ---\n");
    printf("Ho ten: %s\n", c->name);
    printf("1. Sua ho ten\n");
    printf("2. Sua email\n");
    printf("3. Sua phone\n");
    printf("4. Sua gioi tinh\n");
    printf("5. Sua dia chi\n");
    printf("Chon muc sua: ");

    int choice;
    scanf("%d", &choice);
    getchar();

    switch (choice) {
        case 1:
            printf("Nhap ten moi: ");
            fgets(c->name, sizeof(c->name), stdin);
            c->name[strcspn(c->name, "\n")] = '\0';
            break;

        case 2:
            printf("Nhap email moi: ");
            fgets(c->email, sizeof(c->email), stdin);
            c->email[strcspn(c->email, "\n")] = '\0';
            break;

        case 3:
            printf("Nhap phone moi: ");
            fgets(c->phone, sizeof(c->phone), stdin);
            c->phone[strcspn(c->phone, "\n")] = '\0';
            break;

        case 4:
            printf("Nhap gioi tinh (1-Nam / 0-Nu): ");
            scanf("%d", (int*)&c->sex);
            getchar();
            break;

        case 5:
            printf("Nhap dia chi moi: ");
            fgets(c->address, sizeof(c->address), stdin);
            c->address[strcspn(c->address, "\n")] = '\0';
            break;

        default:
            printf("Khong hop le!\n");
    }
}

void deleteContact(Contact arr[], int *count) {
    if (*count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    int id;
    printf("Nhap ID can xoa: ");
    scanf("%d", &id);
    getchar();

    int index = -1;
    for (int i = 0; i < *count; i++) {
        if (arr[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay ID!\n");
        return;
    }

    printf("Ban co chac muon xoa? (y/n): ");
    char confirm;
    scanf("%c", &confirm);

    if (confirm == 'y' || confirm == 'Y') {
        for (int i = index; i < *count - 1; i++) {
            arr[i] = arr[i + 1];
        }
        (*count)--;
        printf("Xoa thanh cong!\n");
    } else {
        printf("Huy xoa!\n");
    }
}

void searchContact(Contact arr[], int count) {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    char keyword[50];
    printf("Nhap tu khoa tim kiem (ten/email/phone): ");
    getchar();
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    printf("\nKet qua tim kiem:\n");

    for (int i = 0; i < count; i++) {
        if (strstr(arr[i].name, keyword) ||
            strstr(arr[i].email, keyword) ||
            strstr(arr[i].phone, keyword)) {

            printf("ID: %d | %s | %s | %s\n",
                   arr[i].id, arr[i].name, arr[i].email, arr[i].phone);
        }
    }
}

void sortContact(Contact arr[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (strcmp(arr[i].name, arr[j].name) > 0) {
                Contact temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep theo ten!\n");
}

