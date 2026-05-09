#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main(){
	int i,j,temp,n,arr[MAX_S],sum=0,count,pos,x,vt,r_a,r_b;
	int choice;
	do{
	printf("-----menu------\n");
	printf("moi lua chon chuong trinh phu hop:\n ");
	printf("1.nhap so luong phan tu va gia tri cho mang\n");
	printf("2.in ra gai tri ca phan tu trong mang\n");
	printf("3.tinh tong cua tat ca gia tri am va duong \n");
	printf("4.in ra ca phan tu chia het cho 3\n");
	printf("5.them moi mot phan tu vao vi tri cu the\n ");
	printf("6.xoa phan tu tai 1 vi tri cu the\n");
	printf("7.sap xep mang theo thu tu giam dan\n");
	printf("8.kiem tra su ton tai cua phan tu trong mang\n ");
	printf("9.in ra cac phan tu nam trong khoang[a,b]\n");
	printf("10.dao nguoc vi tri phan tu trong mang\n");
	printf("11.thoat khoi dell lm nx !");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
				}
				printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", arr[i]);
				}
				break;
		case 2:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);
				}
				printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", arr[i]);
				}
				break;
		case 3:
			printf("So luong phan tu : ");
    		scanf("%d", &n);
    		printf("Nhap %d phan tu cua mang:\n",n);
    		for ( i = 0; i < n; i++) {
        		printf("phan tu thu %d: ", i);
        		scanf("%d", &arr[i]);
        		sum = sum + arr[i];
    			}
    		printf("Tong cac phan tu: %d\n", sum);
    		break;
    	case 4:
    		printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&arr[i]);
    		}
    		printf("Cac phan tu chia het cho 3 la: ");
    		for (i = 0; i < n; i++) {
    		if (arr[i] % 3 == 0) {
            	printf("%d ", arr[i]); 
            	count++; 
        }
        }
        		break;
   		case 5:
   			printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&arr[i]);
    		}
    		printf("Nhap gia tri can chen: ");
    		scanf("%d", &x);
    		printf("Nhap vi tri can chen: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos > n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = n; i > pos; i--) {
            		arr[i] = arr[i - 1];
        		}
        	arr[pos] = x;
        	n++;

        	printf("Mang sau khi chen: ");
        	for (i = 0; i < n; i++) {
            	printf("%d ", arr[i]);
        		}}
				break;
		case 6:
			printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&arr[i]);
    		}	
    		printf("Nhap vi tri can xoa: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos >= n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = pos; i < n - 1; i++) {
            			arr[i] = arr[i + 1];
        		}
        		n--;
        		printf("Mang sau khi xoa: ");
        		for (i = 0; i < n; i++) {
            		printf("%d ", arr[i]);
        		}}
        		break;
		case 7:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);				
				}
			for(i=0;i<n;i++){
				for(j=i+1;j<n;j++){
					if(arr[i]<arr[j]){
						temp=arr[i];
						arr[i]=arr[j];
						arr[j]=temp;
						}
							}
								}
			printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", arr[i]);
				}
				break;
		case 8:
		printf("nhap so luong phan tu:");
		scanf("%d",&n);
		for(i=0;i<n;i++){
			printf("nhap gia tri thu %d: ",i+1);
			scanf("%d", &arr[i]);
			}
			printf("\nnhap gia tri can tim : ");
			scanf("%d",&x);
			for(i=0;i<n;i++){
			if(arr[i]==x){
				pos=i;
				printf("%d ", arr[i]);
				count++;
				}
				}
				if(count==0){
				printf("\n ko tim thay gia tri trong mang",x);
				}else{
				printf("tim thay gia tri %d trong mang o vi tri %d \n",x,pos);
				}
				break;
		case 9:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);				
				}
				printf("nhap khoang bat dau a: ");
			    scanf("%d", &r_a);
			    printf("nhap khoang ket thuc b: ");
			    scanf("%d", &r_b);			
			    printf("cac phan tu trong khoang [%d, %d] la: ", r_a, r_b);			    
			    for (i = 0; i < n; i++) {
			        if (arr[i] >= r_a && arr[i] <= r_b) {
			            printf("%d ", arr[i]);
			        }
			    }break;
		case 10:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&arr[i]);				
				}
				for (i = 0; i < n / 2; i++) {
			        temp = arr[i];
			        arr[i] = arr[n - 1 - i];
			        arr[n - 1 - i] = temp;
			    }
			    printf("mang sau khi dao nguoc:\n");
			    for (i = 0; i < n; i++) {
			        printf("%d ", arr[i]);
			    }
				break;
        case 11:
        	printf("dell lm nx cut ");
			break;            			    
}
}while(choice!=11);
	return 0;
}
//int laSoNguyenTo(int n) {
//    if (n < 2) {
//        return 0;
//    }
//    for (int i = 2; i <= sqrt(n); i++) {
//        if (n % i == 0) {
//            return 0;
//        }
//    }
//    return 1;
//}
//int main() {
//    int n;
//    int a[100];
//    int i;
//    int tong = 0;
//
//    printf("Nhap so phan tu cua mang: ");
//    scanf("%d", &n);
//    for (i = 0; i < n; i++) {
//        printf("Nhap phan tu thu %d: ", i);
//        scanf("%d", &a[i]);
//    }
//
//    printf("Cac so nguyen to trong mang la: ");
//    for (i = 0; i < n; i++) {
//        if (laSoNguyenTo(a[i]) == 1) {
//            printf("%d ", a[i]);
//            tong = tong + a[i];
//        }
//    }
//
//    printf("\n");
//    printf("Tong cac so nguyen to = %d\n", tong);
//
//    return 0;
//}--------------------------------------------------------de7  
//#include <stdio.h> 
//#include <math.h> 
//
//int main () {
//	
//	int n , arr[100] , x , pos , tick ,enterR, sumN = 0 ,newW   ; 
//	while (1) {
//		printf("\n============= Menu =============\n") ;
//		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n") ;
//		printf("2.In ra cac gia tri cac phan tu trong mang\n") ;
//		printf("3.Tinh tong binh phuong cua tat ca phan tu trong mang\n");
//		printf("4.In ra gia tri nho nhat cua cac phan tu trong mang\n") ;
//		printf("5.Them moi mot phan tu vao dau mang\n") ;
//		printf("6.Xoa phan tu tai vi tri cu the\n") ; 
//		printf("7.Sap xep mang theo thu tu giam dan\n") ;
//		printf("8.Tim kiem phan tu\n") ;
//		printf("9.In ra cac phan tu xuat hien dung 1 lan trong mang\n") ;
//		printf("10.Cap nhat tat ca so am trong mang thanh doi so cua no\n")  ;
//		printf("11.Thoat chuong trinh\n") ;
//		printf("Nhap su lua chon :") ;
//		scanf("%d",&tick) ;
//		int minN = arr[0] ; 
//		int maxN = arr[0] ;
//		int appear = 0 ;
//		int found ;   
//		switch (tick) {
//			case 1 : 
//				printf("Nhap so phan tu :") ;
//				scanf("%d",&n) ;
//				printf("Nhap %d phan tu vao mang:\n",n) ;
//				for (int i = 0 ; i < n ; i++) {
//					printf("->arr[%d] =",i) ;
//					scanf("%d",&arr[i]) ; 
//				}
//				enterR = 1 ; 
//				printf("\n") ;
//				break ; 
//			case 2 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				}  
//				printf("\n") ;
//				printf("Cac phan tu trong mang sau khi nhap la:\n") ;
//				for (int i = 0 ; i < n ; i++) {
//					printf("%d\t",arr[i]) ; 
//				} 
//				printf("\n") ;
//				break ;  
//			case 3 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				for (int i = 0 ; i < n ; i++) {
//					sumN += pow(arr[i] , 2) ;  
//				}
//				printf("Tong binh phuong cac phan tu la : %d\n",sumN) ;
//				break ;  
//			case 4 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				for (int i = 0 ; i < n ; i++) {
//					if (arr[i] < minN ) {
//						minN = arr[i] ; 
//					} 
//					if (arr[i] > maxN) {
//						maxN = arr[i]  ;
//					}
//				}
//				printf("So nho nhat trong mang la : %d\n",minN) ;
//				printf("So lon nhat trong mang la : %d\n",maxN) ;
//			case 5 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ; 
//				printf("Nhap vao phan tu muon them :") ;
//				scanf("%d",&newW) ;
//				printf("Nhap vao vi tri minh muon :") ;
//				scanf("%d",&pos) ;
//				// xu ly thuat toan  them  
//				for (int i = n ; i > pos ; i--) {
//					arr[i] = arr[i-1] ;
//				}
//				arr[0] = newW ;  // them gia tri vao mang 
//				n++ ; 
//				// in ra man hinh  
//				printf("Mang sau khi cap nhat trong mang la :\n") ;
//				for (int i =0 ; i < n ; i++) {
//					printf("arr[%d] = %d\t",i,arr[i]) ; 
//				} 
//				printf("\n") ;
//				break;  
//			case 6 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				resultN:   
//				printf("Nhap vao vi tri minh can xoa :") ;
//				scanf("%d",&pos) ;
//				if(pos < 0 || pos >= n){
//					printf("Vi tri khong le!!!. Yeu cau nhap lai\n") ;
//					goto resultN ;  
//				} 
//				// xu ly thuat toan  
//				for (int i = pos ; i < n-1 ;i++) {
//					arr[i] = arr[i+1] ;
//				}
//				n-- ; // so phan tu trong mang no giam  
//				printf("Mang minh da thay doi:\n") ;
//				for (int i = 0 ; i < n ; i++) {
//					printf("%d\t",arr[i])  ;
//				} 
//				printf("\n")  ;
//				break; 
//				
//			case 7 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				for (int i = 0 ; i < n ;i++) {
//					int key = arr[i] ;
//					int j = i - 1 ;  
//					while (j >= 0 && arr[j] < key) {
//						arr[j+1] = arr[j] ;
//						j-- ;  
//					} 
//					arr[j+1] = key ;  
//				} 
//				printf("Mang sau khi duoc sap xep theo thu tu giam dan:\n") ;
//				for (int i =0 ; i < n ; i++) {
//					printf("%d\t",arr[i]) ;
//				} 
//				printf("\n")  ;
//				break ;  
//			case 8 : 
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				printf("Nhap phan tu muon tim kiem :") ;
//				scanf("%d",&x) ;
//				for (int i = 0 ; i < n ; i++) {
//					if (arr[i] == x) {
//						printf("\nTa tim thay duoc so %d nay tai vi tri %d nay trong mang\n",x,i) ;
//						appear = 1 ;  
//					}
//				} 
//				if (appear ==0 ) {
//					printf("\nKhong tim thay so %d nay trong mang\n",x) ;
//				} 
//				printf("\n") ;
//				break ;  
//			case 9 :  
//				if (!enterR) {
//					printf("Yeu cau nhap mang truoc khi chon chuc nang!!!\n")  ;
//					break ;  
//				} 
//				printf("\n") ;
//				found = 0 ;  
//				for (int i = 0 ; i < n ; i++)	{
//					int count = 1 ; 
//					int isCounted = 0 ; 
//					
//					for (int k = 0 ; k < i ; k++){
//						if (arr[k] == arr[i]) {
//							isCounted = 1 ; 
//							break ;  
//						} 
//					} 
//					if (!isCounted) {
//						for (int j = i+1 ; j < n ; j++){
//							if (arr[j] == arr[i]){
//								count++ ;  
//							} 
//						}
//						if (count == 1) {
//							printf("%d\t",arr[i]) ;
//							found = 1 ;  
//						}
//					}	 			 
//				} 
//				if (found == 0) {
//					printf("\n Khong in ra duoc phan tu xuat hien dung 1 lan\n") ; 
//				}
//				printf("\n") ;
//				break ;  
//		}
//	}
//	
//	return 0 ;  
//}-------------------------------------------------------------------nguyen to  
//if (!enter) {
//					printf("Vui long nhap mang truoc khi chon truoc nang\n") ; 
//					break ;  
//				} 
//				printf("\n") ;
//				printf("cac so nguyen to trong mang la:\n") ; 
//				for (int i = 0 ; i < n ; i++) {
//					int num = arr[i] ;
//					int nguyento = 1 ;  
//					if (num < 2) continue ; 
//					for (int j = 2 ; j <= sqrt(num) ;j++) {
//						if (num % j == 0) {
//							nguyento = 0 ;  
//							break ;  
//						}
//					} 
//					if (nguyento == 1) {
//						printf("%d\t",arr[i]) ;
//						flag = 1 ;  
//					}
//				} 
//				if (flag == 0) {
//					printf("\nKHong co so nao la so nguyen to\n") ;
//				}
//				printf("\n") ;
//				break ;
