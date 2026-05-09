#include <stdio.h> 
#include <math.h> 

int main () {
	
	int n , arr[100] , x , pos , tick ,enterR, sumN = 0 ,newW   ; 
	while (1) {
		printf("\n============= Menu =============\n") ;
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n") ;
		printf("2.In ra cac gia tri cac phan tu trong mang\n") ;
		printf("3.Tinh tong binh phuong cua tat ca phan tu trong mang\n");
		printf("4.In ra gia tri nho nhat cua cac phan tu trong mang\n") ;
		printf("5.Them moi mot phan tu vao dau mang\n") ;
		printf("6.Xoa phan tu tai vi tri cu the\n") ; 
		printf("7.Sap xep mang theo thu tu giam dan\n") ;
		printf("8.Tim kiem phan tu\n") ;
		printf("9.In ra cac phan tu xuat hien dung 1 lan trong mang\n") ;
		printf("10.Cap nhat tat ca so am trong mang thanh doi so cua no\n")  ;
		printf("11.Thoat chuong trinh\n") ;
		printf("Nhap su lua chon :") ;
		scanf("%d",&tick) ;
		int minN = arr[0] ; 
		int maxN = arr[0] ;
		int appear = 0 ;
		int found ;   
		switch (tick) {
			case 1 : 
				printf("Nhap so phan tu :") ;
				scanf("%d",&n) ;
				printf("Nhap %d phan tu vao mang:\n",n) ;
				for (int i = 0 ; i < n ; i++) {
					printf("->arr[%d] =",i) ;
					scanf("%d",&arr[i]) ; 
				}
				enterR = 1 ; 
				printf("\n") ;
				break ; 
			case 2 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				}  
				printf("\n") ;
				printf("Cac phan tu trong mang sau khi nhap la:\n") ;
				for (int i = 0 ; i < n ; i++) {
					printf("%d\t",arr[i]) ; 
				} 
				printf("\n") ;
				break ;  
			case 3 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				for (int i = 0 ; i < n ; i++) {
					sumN += pow(arr[i] , 2) ;  
				}
				printf("Tong binh phuong cac phan tu la : %d\n",sumN) ;
				break ;  
			case 4 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				for (int i = 0 ; i < n ; i++) {
					if (arr[i] < minN ) {
						minN = arr[i] ; 
					} 
					if (arr[i] > maxN) {
						maxN = arr[i]  ;
					}
				}
				printf("So nho nhat trong mang la : %d\n",minN) ;
				printf("So lon nhat trong mang la : %d\n",maxN) ;
			case 5 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ; 
				printf("Nhap vao phan tu muon them :") ;
				scanf("%d",&newW) ;
				printf("Nhap vao vi tri minh muon :") ;
				scanf("%d",&pos) ;
				// xu ly thuat toan  them  
				for (int i = n ; i > pos ; i--) {
					arr[i] = arr[i-1] ;
				}
				arr[0] = newW ;  // them gia tri vao mang 
				n++ ; 
				// in ra man hinh  
				printf("Mang sau khi cap nhat trong mang la :\n") ;
				for (int i =0 ; i < n ; i++) {
					printf("arr[%d] = %d\t",i,arr[i]) ; 
				} 
				printf("\n") ;
				break;  
			case 6 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				resultN:   
				printf("Nhap vao vi tri minh can xoa :") ;
				scanf("%d",&pos) ;
				if(pos < 0 || pos >= n){
					printf("Vi tri khong le!!!. Yeu cau nhap lai\n") ;
					goto resultN ;  
				} 
				// xu ly thuat toan  
				for (int i = pos ; i < n-1 ;i++) {
					arr[i] = arr[i+1] ;
				}
				n-- ; // so phan tu trong mang no giam  
				printf("Mang minh da thay doi:\n") ;
				for (int i = 0 ; i < n ; i++) {
					printf("%d\t",arr[i])  ;
				} 
				printf("\n")  ;
				break; 
				
			case 7 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				for (int i = 0 ; i < n ;i++) {
					int key = arr[i] ;
					int j = i - 1 ;  
					while (j >= 0 && arr[j] < key) {
						arr[j+1] = arr[j] ;
						j-- ;  
					} 
					arr[j+1] = key ;  
				} 
				printf("Mang sau khi duoc sap xep theo thu tu giam dan:\n") ;
				for (int i =0 ; i < n ; i++) {
					printf("%d\t",arr[i]) ;
				} 
				printf("\n")  ;
				break ;  
			case 8 : 
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				printf("Nhap phan tu muon tim kiem :") ;
				scanf("%d",&x) ;
				for (int i = 0 ; i < n ; i++) {
					if (arr[i] == x) {
						printf("\nTa tim thay duoc so %d nay tai vi tri %d nay trong mang\n",x,i) ;
						appear = 1 ;  
					}
				} 
				if (appear ==0 ) {
					printf("\nKhong tim thay so %d nay trong mang\n",x) ;
				} 
				printf("\n") ;
				break ;  
			case 9 :  
				if (!enterR) {
					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
					break ;  
				} 
				printf("\n") ;
				found = 0 ;  
				for (int i = 0 ; i < n ; i++)	{
					int count = 1 ; 
					int isCounted = 0 ; 
					
					for (int k = 0 ; k < i ; k++){
						if (arr[k] == arr[i]) {
							isCounted = 1 ; 
							break ;  
						} 
					} 
					if (!isCounted) {
						for (int j = i+1 ; j < n ; j++){
							if (arr[j] == arr[i]){
								count++ ;  
							} 
						}
						if (count == 1) {
							printf("%d\t",arr[i]) ;
							found = 1 ;  
						}
					}	 			 
				} 
				if (found == 0) {
					printf("\n Khong in ra duoc phan tu xuat hien dung 1 lan\n") ; 
				}
				printf("\n") ;
				break ;  
		}
	}
	
	return 0 ;  
}

