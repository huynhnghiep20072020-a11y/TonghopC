#include <stdio.h>
#include <math.h>

//int main() {
//    int n, original_n, temp, chuSo;
//    int soChuSo = 0;
//    long long sum = 0;
//
//    printf("Nhap n: ");
//    scanf("%d", &n);
//
//    original_n = n;
//    
//    temp = n;
//    do {
//        soChuSo++;
//        temp = temp / 10;
//    } while (temp != 0);
//
//    temp = n;
//    while (temp > 0) {
//        chuSo = temp % 10;
//
//        long long p = 1;
//        int i;
//        for (i = 0; i < soChuSo; i++) {
//            p = p * chuSo;
//        }
//
//        sum = sum + p;
//        temp = temp / 10;
//    }
//
//    if (sum == original_n) {
//        printf("%d la so Armstrong\n", original_n);
//    } else {
//        printf("%d khong phai la so Armstrong\n", original_n);
//    }
//
//    return 0;
//}
int main(){
	int n;
	int count = 0;
	int sum = 0;
	int digit ;
scanf("%d",&n);
int temp = n;
while(temp > 0){
	temp = temp/10;
	count++;
}
temp = n;
while(temp > 0){
	int digit=temp%10;
	temp/=10;
	sum+= pow(digit,count);
}
if (sum==n){
	printf("la so amstrong");
}else {
	printf("ko la so amtrong");
}
}
