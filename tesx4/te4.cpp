#include<string.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
#include<stdio.h>

int maxA(int *arr,int n)
{
	int i,maxN=*arr;
	for(i=1;i<n;i++)
	{
		if(*(arr+i)>maxN)
		{
			maxN=*(arr+i);
		}
	}
	return maxN;
}
int main(){
	int  arr[MAX_S],i,n;
	printf("nhap so phan tu ")
//----------------------------------------
//void daochuoi (char *str){
//	int l=strlen(str);
//	char *s=str;
//	char *e=str+l-1;
//	while (s<e){
//		char tam=*s;
//		*s=*e;
//		*e=tam;
//		s++;
//		e--;
//	}
//}
//int main(){
//	char str[]="huynh nghiep";
//	printf("chuoi dao nguoc:%s\n",str);
//	daochuoi(str);
//	printf("chuoi sau khi dao nguoc %s \n",str);

//--------------------------------------------------
//	int sum(int *arr,int n);
//	int sum(int *arr,int n){
//		int i,s=0;
//		for (i=0;i<n;i++){
//			s+=*(arr+i);
//		}
//		return s;
//	}
//
//int main(){
//	int arr[MAX_S],i,n;
//	printf("nhap so luong phan tu :");
//	scanf("%d",&n);
//	for(i=0;i<n;i++){
//		printf("nhap gia tri pt %d : ",i+1);
//		scanf("%d",&arr[i]);
//	}
//	printf("tong gia tri trrong mang : %d \n",sum(arr,n));
	//-------------------------------------
//int x=0;
//int *ptr;
//ptr=&x;
//printf("gia tri cua x la : %d \n",x);
//printf("dia chi cua x la : %p  \n",%x);
//printf("gia tri cua x qua con tro ptr: %d \n",*ptr);
//*ptr=20;
//printf("gia tri x sau khi doi %d \n  ",x);
//	
	
	return 0;
} 
