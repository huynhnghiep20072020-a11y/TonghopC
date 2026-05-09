#include <stdio.h>
#include <stdlib.h> 

int main() {
    int n;
    int div = 1; 
    int temp;    
    int digit;   

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("- "); 
        n = abs(n);   
    }

    temp = n;
    while (temp >= 10) {
        div = div * 10;
        temp = temp / 10;
    }

    printf("Cac chu so la: ");
    
    while (div > 0) {
        digit = n / div;
        
        printf("%d ", digit);

        n = n % div;

        div = div / 10;
    }
    
    printf("\n");

    return 0;
}
