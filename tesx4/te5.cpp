#include<string.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
#include<stdio.h>
#include<ctype.h>


void nhap(int *arr,int n);
void nhap(int *arr,int n){
	int i;
	for (i=0;i<n;i++){
		printf("nhap arr[%d]",i);
		scanf("%d",arr+i);
	}
	}
	void xuat(int *arr,int n);
	void xuat(int *arr,int n){
		printf("mang:");
		int i;
		for(i=0;i<n;i++){
			printf("%d",*(arr+i));
		}
		printf("\n");
	}
	int dem(int *arr,int n){
		int i,dem=0;
		for(i=0;i<n;i++){
			if(*(arr+i)%2==0) dem++;
		}
		return dem;
	}
	int tongle(int *arr,int n);
	int tongle(int *arr,int n){
	int i,s=0;
		for(i=0;i<n;i++){
			if(*(arr+i)%2!=0) s+=*(arr+i);
		}
		return s;	
	}
		int ktsnt(int gt){
		int i;
		if(gt<2) return 0;
		for(i=2;i*i<=gt;i++){
			if(gt%i==0) return 0;
		}
		return 1;
	}
	void dssnt(int *arr,int n){
		int i;
		for (i=0;i<n;i++){
			if(ktsnt(*(arr+i))){
				printf("%d",*(arr+i));
			}
		}
	}
	int demchuoi(char *str){
		int dem=0;
		while(*str){
			if(*str<'0'||*str>'9') dem++;
			str++;
		}
		return dem;
	}
	int demna(char *str){
		int dem=0;
		while(*str){
			char c=tolower(*str);
			if(c=='u'||c=='e'||c=='o'||c=='a'||c=='i') dem++;
			str++;
		}
		return dem;
	}

int main() {
	char str[MAX_S],i=0;
	printf("nhap chuoi :");
	fgets(str,MAX_S,stdin);
	while(str[i]!='\0'){
		if(str[i]=='\n'){
			str[i]='\0';
			break;
		}
		i++;
	}
	printf("so luong ptu ko pai so: %d \n",demchuoi(str));
//	int arr[MAX_S],i,n;
//	printf("nhap so luong phan tu: ");
//	scanf("%d ",&n);
//	nhap(arr,n);
//	xuat(arr,n);
//	dssnt(arr,n);
//	printf("so luong pt chan la: %d ",dem(arr,n));
//	printf("tong le la : %d \n",tongle(arr,n));
	
	return 0;
}
