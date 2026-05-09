#include <stdio.h>

int main() {
    int number = 12345;
    
    int soTam = number; 
    int result = 0;    
    printf("So ban dau: %d\n", number);
    while (soTam > 0) {
        
        int chuSoCuoi = soTam % 10;
        
        result = result * 10 + chuSoCuoi;   
        soTam = soTam / 10;
    }
    printf("So dao nguoc la: %d\n", result); 

    return 0;
}
