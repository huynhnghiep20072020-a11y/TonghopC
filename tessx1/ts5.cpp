#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
	int a, b;

    printf("Nhap a = ");
    scanf("%d", &a);

    printf("Nhap b = ");
    scanf("%d", &b);
   double S= ((sqrt(pow(a,2)+pow(b,2)))/(a+b))+((sqrt(a)+sqrt(b))/(a*b));
     printf("S = %.2f\n", S);
     return 0;
}
