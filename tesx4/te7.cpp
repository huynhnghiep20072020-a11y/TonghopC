#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#define MAX_S 100
//struct SV
//{
//	char masv[MAX_S];
//	char name[MAX_S];
//	int age;
//};
struct Book {
	char title[MAX_S];
	char author[MAX_S];
	int id;
};
void addBook(struct Book books[],int *n,struct Book b){
	books[*n]=b;
	(*n)++;	
}
void searchBook(struct Book books[],int n,int id)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(books[i].id==id)
		{
			printf("Sach: %s, Tac gia: %s, ID: %d\n",books[i].title,books[i].author,books[i].id);
			return;
		}
	}
	printf("Sach ko tim thay");
}
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	struct Book books[MAX_S];
	int n=0;
	struct Book b;
	int c,id;
	while(1)
	{
		printf("1.Them sach\n2.Tim sach\n3.Thoat\n");
		printf("Nhap lua chon: ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:
				printf("Nhap ten sach: ");
				scanf("%s",b.title);
				printf("Nhap ten tac gia: ");
				scanf("%s",b.author);
				printf("Nhap ma sach: ");
				scanf("%d",&b.id);
				addBook(books,&n,b);
				break;
			case 2:
				printf("Nhap id sach: ");
				scanf("%d",&id);
				searchBook(books,n,id);
				break;
			case 3: return 0;
			default:
				printf("Ban lua chon sai rui! chon lai nhe");
		}
	}

	


//	struct SV sv1={"SV001","Nhung dau gau",15};
//	printf("MASV: %s, Ten: %s, Tuoi: %d\n",sv1.masv,sv1.name,sv1.age);
	return 0;
}
//#include<string.h>
//#include<stdlib.h>
//#include<math.h>
//#define MAX_S 100
//#include<stdio.h>
//#include<ctype.h>
//
//struct book{
//	char title[MAX_S];
//	char author[MAX_S];
//	int id;
//};
//void addbook(struct book books[],int *n ,struct book b){
//	books[*n]=b;
//	(*n)++;
//}
//void searchbook(struct book books[],int n,int id){
//	int i;
//	for(i=0;i<n;i++){
//		if(books[i].id==id){
//			printf("Sach %s,Tac gia: %s,ID: %d \n ",books[i].title,books[i].author,books[i].id);
//			return;
//		}
//	}
//	printf("Sach ko tim thay");
//}
////struct SV{
////	char msv[MAX_S];
////	char name[MAX_S];
////	int age;
////};
//
//
//
//int main(){
//	struct book books[MAX_S];
//	int n=0;
//	struct book b;
//	int c,id;
//	while(1){
//		printf("1.Them sach \n2. Tim sach\n3.Thoat\n");
//		printf("nhap lua chon:");
//		scanf("%d",&c);
//		switch(c){
//			case 1:
//				printf("nhap ten sach: ");
//				scanf("%s",b.title);
//				printf("nhap ten tac gia: ");
//				scanf("%s",b.author);
//				printf("Nhap ma sach: ");
//				scanf("%d",&b.id);
//				addBook(books,&n,b);
//				break;
//			case 2:
//				printf("Nhap id sach: ");
//				scanf("%d",&id);
//				searchBook(books,n,id);
//				break;
//			case 3: return 0;
//			default:
//				printf("Ban lua chon sai rui! chon lai nhe");
//		}
//	}
////	struct SV sv1={"SV001","toii ey",15	};
////	printf("msv: %s, Ten: %s,Tuoi: %d \n",sv1.msv,sv1.name,sv1.age);
//	
//	return 0; 
//}
