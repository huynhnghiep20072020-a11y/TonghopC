#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main(){
	int i,n,a[MAX_S],sum=0,max,pos,x,found=0,k,count;
	float ave;
	char choice;
	printf("------MENU-----\n");
	printf("1.nhap so luong phan tu va gia tri tung phan tu cho mang \n");
	printf("2.in ra gia tri cac phan tu trong mang \n");
	printf("3.in cac so lon hon gia tri trung binh cua ca phan tu co trong mang \n");
	printf("4.in ra gia tri nho nhat cua cac phan tu co trong mang\n");
	printf("5.them moi mot phan tu vap dau mang \n");
	printf("6. xoa phan tu tai mot vi tri cu the \n");
	printf("7.sap xep mang theo thu tu tang dan \n");
	printf("8.kiem tra su ton tai cua phan tu trong mang \n");
	printf("9.in ra cac phan tu xuat hien 2 lan trong mang \n");
	printf("10.in ra so lan xuat hien cua 1 phan tu \n");
	printf("11. thoat dell muon lm !\n");
	printf("--nhap lua chon cua ban: ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("nhap so luog phan tu :");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("phan %d thu : ",i);
				scanf("%d",&a[i]);
			}	
			break;
		case 2:
			printf("nhap so luog phan tu :");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("phan %d thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("mang sau khi nhap la: ");
			for(i=0;i<n;i++){
				printf("%d ", a[i]);				
			}			
			break;
		case 3:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			for(i=0;i<n;i++){
				sum+=a[i];
			}
			ave=sum/n;
			printf("tinh gia tri trung binh %.2f \n ",ave);
			printf("gia tri lon hon trung binh \n");
			for(i=0;i<n;i++){
				if(a[i]>ave){
					printf("%d ",a[i]);
				}
			}
			break;
		case 4:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			for(i=0;i<n;i++){
				if(a[i]>max){
					max=a[i];
				}
			}
			printf("gia tri lon nhat: %d \n",max);
				break; 
		case 5:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("nhap vi tri can them: ");
			scanf("%d",&pos);
			printf("nhap gia tri muon them: ");
			scanf("%d",&x);
			for(i=n;i>pos;i--){
				a[i]=a[i-1];
			}
			a[i]=x;
			n++;
			printf("mang sau khi them : ");
			for(i=0;i<n;i++){
				printf("%d \t",a[i]);
			}break;
		case 6:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("nhap vi tri can xoa: ");
			scanf("%d",&pos);
			for(i=pos;i<n-1;i++){
				a[i]=a[i+1];
			}
			n--;
			printf("mang sau khi xoa : ");
			for(i=0;i<n;i++){
				printf("%d \t",a[i]);
			}break;
		case 7:
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			for (i = 0 ; i < n ; i++){
					int minIndex = i,j ; 
					for (int j = i+1; j < n ; j++) {
						if (a[j] < a[minIndex]) {
							minIndex  = j ;  
						}
					} 
					int temp = a[i] ;
					a[i] = a[minIndex] ;
				 	a[minIndex] = temp ;  	
				} 
				printf("\nMang sap xep theo thu tu tang dan:\n") ;
				for (i = 0 ; i < n ; i++) {
					printf("%d\t",a[i]) ; 
				}break;
		case 8:
			{printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("Nhap phan tu ban muon tim kiem :") ;
				scanf("%d",&x) ;
				int left = 0,right = n -1  ; 
				while (left <= right ){
					int mid = left + (right-left) / 2 ; 
					if (a[mid] == x) {
						printf("\nTa tim duoc so %d nay tai vi tri %d nay trong mang\n",x,mid) ;
						found = 1;
						break ;  
					} else if (a[mid] < x) {
						left = mid + 1 ;  
					} else {
						right = mid - 1 ;  
					} 
				} 
				if (found == 0){
					printf("\nKhong tim thay so %d nay trong mang\n",x) ;
				}}break;
		case 9:
			
			printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("Phan tu xuat hien 2 lan trong mang\n") ; 
				for ( i = 0 ; i < n ; i++) {
					int count = 1 ; 
					int isCounted = 0 ; 
					for (int k = 0 ; k < i ;k++) {
						if(a[k] == a[i]) {
							isCounted = 1 ; 
							break ;  
						} 
					} 
					if(!isCounted) {
						for (int j = i+1 ; j < n ; j++) {
							if(a[j] == a[i]){
								count++ ;  
								break ;  
							} 
						}
					} 
					if (count == 2 ) { 
						printf("%d\t",a[i]) ;
						found = 1 ;  
					} 
				} 
				if (found == 0 ) {
					printf("Khong co gia tri nao xuat hien 2 lan\n") ; 
				}break;
		case 10:
			 printf("nhap so luong phan tu :");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("phan %d tu thu : ",i);
				scanf("%d",&a[i]);
			}
			printf("Nhap phan tu muon biet :")	;
				scanf("%d",&x) ;
				for (int i = 0 ; i < n ; i++) {
					if(a[i] == x) {
						count++ ;  
					}
				} 
				if (count > 0) {
					printf("So lan xuat hien cua so %d nay la %d.\n",x,count) ;
				} else {
					printf("So %d nay khong co trong mang nen khong in ra duoc\n",x) ;
				}break; 
	}
	return 0;
}
