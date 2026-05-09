//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#include <ctype.h>
//#include <math.h>
//#define max 100
//
//struct stdD {
//    float midG;
//    float endG;
//    float Rpoint;
//};
//
//struct Student {
//    char stdId[50];
//    char name[50];
//    int age;
//    struct stdD diem;
//};
//
//int main(int argc, char *argv[]){
//	   struct Student s1, s2;
//    float tong1, tong2;
//
//    printf("Nhap ID s1: ");
//    scanf("%s", s1.stdId);
//    printf("Nhap ten s1: ");
//    scanf("%s", s1.name);
//    printf("Nhap tuoi s1: ");
//    scanf("%d", &s1.age);
//    printf("Nhap midG s1: ");
//    scanf("%f", &s1.diem.midG);
//    printf("Nhap endG s1: ");
//    scanf("%f", &s1.diem.endG);
//    printf("Nhap Rpoint s1: ");
//    scanf("%f", &s1.diem.Rpoint);
//
//    printf("\nNhap ID s2: ");
//    scanf("%s", s2.stdId);
//    printf("Nhap ten s2: ");
//    scanf("%s", s2.name);
//    printf("Nhap tuoi s2: ");
//    scanf("%d", &s2.age);
//    printf("Nhap midG s2: ");
//    scanf("%f", &s2.diem.midG);
//    printf("Nhap endG s2: ");
//    scanf("%f", &s2.diem.endG);
//    printf("Nhap Rpoint s2: ");
//    scanf("%f", &s2.diem.Rpoint);
//
//    tong1 = s1.diem.midG * 0.3 + s1.diem.endG * 0.6 + s1.diem.Rpoint * 0.1;
//    tong2 = s2.diem.midG * 0.3 + s2.diem.endG * 0.6 + s2.diem.Rpoint * 0.1;
//
//    printf("\nTong diem s1: %.2f\n", tong1);
//    printf("Tong diem s2: %.2f\n", tong2);
//	return 0; 
//}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_S 100
struct Student{
	int stdId;
	char name[MAX_S];
	int age;
	struct stdD{
	  int midG;
	  int endG;
	  int Rpoint;	
	}G;
};

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	struct Student sv1,sv2;
	printf("Nhap name: ");
	fgets(sv1.name,MAX_S,stdin);
	printf("Nhap id: ");
	scanf("%d",&sv1.stdId);
//	gets(sv1.name);
	printf("Nhap age: ");
	scanf("%d",&sv1.age);
	printf("Nhap midG: ");
	scanf("%d",&sv1.G.midG);
	printf("Nhap endG: ");
	scanf("%d",&sv1.G.endG);
	printf("Nhap Rpoint: ");
	scanf("%d",&sv1.G.Rpoint);
	int tong=(sv1.G.midG*0.3+sv1.G.endG*0.6+sv1.G.Rpoint*0.1);
	printf("Tong diem: %d\n",tong);
//	scanf("%d",&sv1.stdId);
	return 0;
}
