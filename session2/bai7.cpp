#include <stdio.h>

int main() {
   
    int number = 12345;
    
    int soTam = number; 
    int tong = 0;
    while (soTam > 0) {
        int chuSo = soTam % 10; 
        tong = tong + chuSo;
        
        soTam = soTam / 10; 
    }
    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so la: %d\n", tong); 
    return 0;
}
