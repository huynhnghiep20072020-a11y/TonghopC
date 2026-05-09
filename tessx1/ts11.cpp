#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
float numA, numB, avgG;
resetN:
printf("Nhap 2 diem: ");
scanf("%f %f",&numA, &numB);
if ((numA<0)||(numB<0)){
	printf("Gion mat ha? nhap lai diem: \n");
    	goto resetN;
}
avgG=(numA+numB)/2;
printf("diem trung binh :%.2f",avgG);
if (avgG>=9.0)
{

printf("A\n");
}else if(avgG>=7.0)

printf("B\n");
else if (avgG>=5.0)
{

printf("C\n");	
}
else
{
}
}
