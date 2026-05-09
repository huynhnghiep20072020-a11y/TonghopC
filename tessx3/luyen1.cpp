#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100

int main(){
	int i,b,tam,n,a[MAX_S],sum=0,dem,pos,x,vt,r_a,r_b,st,so,tem,thoat;
	char choice;
	do{
	printf("-----menu------\n");
	printf("moi lua chon chuong trinh phu hop:\n ");
	printf("1.nhap so luong phan tu va gia tri cho mang\n");
	printf("2.in ra gai trij ca phan tu trong mang\n");
	printf("3.tinh tong cua tat ca gia tri am vaf duong \n");
	printf("4.in ra ca phan tu chia het cho 3\n");
	printf("5.them moi mot phan tu vao vi tri cu the\n ");
	printf("6.xoa phan tu tai 1 vi tri cu the\n");
	printf("7.sap xep mang theo thu tu giam dan\n");
	printf("8.kiem tra su ton tai cua phan tu trong mang\n ");
	printf("9.in ra cac phan tu nam trong khoang[a,b]\n");
	printf("10.dao nguoc vi tri phan tu trong mang\n");
	printf("11.thoat khoi dell lm nx !\n");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&a[i]);
				}
				printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", a[i]);
				}
				break;
		case 2:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&a[i]);
				}
				printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", a[i]);
				}
				break;
		case 3:
			printf("So luong phan tu : ");
    		scanf("%d", &n);
    		printf("Nhap %d phan tu cua mang:\n",n);
    		for ( i = 0; i < n; i++) {
        		printf("phan tu thu %d: ", i);
        		scanf("%d", &a[i]);
        		sum = sum + a[i];
    			}
    		printf("Tong cac phan tu: %d\n", sum);
    		break;
    	case 4:
    		printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&a[i]);
    		}
    		printf("Cac phan tu chia het cho 3 la: ");
    		for (i = 0; i < n; i++) {
    		if (a[i] % 3 == 0) {
            	printf("%d ", a[i]); 
            	dem++; 
        }
        }
        		break;
   		case 5:
   			printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&a[i]);
    		}
    		printf("Nhap gia tri can chen: ");
    		scanf("%d", &x);
    		printf("Nhap vi tri can chen: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos > n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = n; i > pos; i--) {
            		a[i] = a[i - 1];
        		}
        	a[pos] = x;
        	n++;

        	printf("Mang sau khi chen: ");
        	for (i = 0; i < n; i++) {
            	printf("%d ", a[i]);
        		}}
				break;
		case 6:
			printf("so luong ptu:");
    		scanf("%d",&n);
    		printf("nhap %d phan tu cua mang:\n",n);
    		for (i=0;i<n;i++){
    			printf("phan tu thu %d:",i);
    			scanf("%d",&a[i]);
    		}	
    		printf("Nhap vi tri can xoa: ");
    		scanf("%d", &pos);
    		if (pos < 0 || pos >= n) {
        		printf("Vi tri khong hop le\n");
    		} else {
        		for (i = pos; i < n - 1; i++) {
            			a[i] = a[i + 1];
        		}
        		n--;
        		printf("Mang sau khi xoa: ");
        		for (i = 0; i < n; i++) {
            		printf("%d ", a[i]);
        		}}
        		break;
		case 7:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&a[i]);				
				}
			for(i=0;i<n;i++){
				for(b=i+1;b<n;b++){
					if(a[i]<a[b]){
						tam=a[i];
						a[i]=a[b];
						a[b]=tam;
						}
							}
								}
			printf("mang sau khi duoc nhap la: \n");
			for(i=0;i<n;i++){
				printf("%d ", a[i]);
				}
				break;
		case 8:
		printf("nhap so luong phan tu:");
		scanf("%d",&n);
		for(i=0;i<n;i++){
			printf("nhap gia tri thu %d: ",i+1);
			scanf("%d", &a[i]);
			}
			printf("\nnhap gia tri can tim : ");
			scanf("%d",&x);
			for(i=0;i<n;i++){
			if(a[i]>x){
				vt=i;
				printf("%d ", a[i]);
				dem++;
				}
				}
				if(dem==0){
				printf("\n ko tim thay gia tri trong mang",x);
				}else{
				printf("tim thay gia tri %d trong mang o vi tri %d \n",x,vt);
				}
				break;
		case 9:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&a[i]);				
				}
				printf("nhap khoang bat dau a: ");
			    scanf("%d", &r_a);
			    printf("nhap khoang ket thuc b: ");
			    scanf("%d", &r_b);			
			    printf("cac phan tu trong khoang [%d, %d] la: ", r_a, r_b);			    
			    for (i = 0; i < n; i++) {
			        if (a[i] >= r_a && a[i] <= r_b) {
			            printf("%d ", a[i]);
			        }
			    }break;
		case 10:
			printf("nhap so luong ptu:");
			scanf("%d",&n);
			for (i=0;i<n;i++){
				printf("nhap %d phan tu thu :",i);
				scanf("%d",&a[i]);				
				}
				for (i = 0; i < n / 2; i++) {
			        tem = a[i];
			        a[i] = a[n - 1 - i];
			        a[n - 1 - i] = tem;
			    }
			    printf("mang sau khi dao nguoc:\n");
			    for (i = 0; i < n; i++) {
			        printf("%d ", a[i]);
			    }
				break;
		case 11:
			printf("Thoat khoi dell lm nx !\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");        			    
}
}while(thoat== 11);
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
//}
