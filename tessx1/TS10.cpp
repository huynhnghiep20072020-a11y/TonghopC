#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
double gradeO,gradeT,gradeTh;

printf("nhap diem gradeO,gradeT,gradeTh : ");
scanf("%lf %lf %lf ", &gradeO,&gradeT,&gradeTh);
double avgG=(gradeO+gradeT+gradeTh)/3;
printf("\n dtb la %.2lf la %s\n", avgG,(avgG>=5.0) ? "DAT" :"KHONG DAT");
    return 0;
}
