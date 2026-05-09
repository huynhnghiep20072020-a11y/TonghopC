#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

void print(int arr[],int n){
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
}
//
//int sum(int a,int b){
//	return 0;
//}

int main(){
	int arr[100] ={1,2,3,4,5,6,7,8,9};
	print(arr ,9);
//int a=3,b=5;
//int c=sum(a,b);
//printf("%d",c);
	
	
	return 0;
} 


