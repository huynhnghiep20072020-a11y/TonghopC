#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#define max_s 100

struct GV{
	char name[max_s];
	int id;
	int age;
	char addr[max_s];
	char status[max_s];
};
void addGV(struct GV gv[],int *n,struct GV g){
	gv[*n]=g;
	(*n)++;
}
void searchGV(struct GV gv[],int n,int id){
	int i;
	for(i=0;i<n;i++){
		if(gv[i].id==id){
			printf("thong tin giang vien:\n");
			printf("Name: %s \n",gv[i].name);
			printf("ID: %d\n",gv[i].id);
			printf("Age: %d\n",gv[i].age);
			printf("Addr: %s\n",gv[i].addr);
			return;
		}
	}
	printf("khong tim thay giang vien \n");
}
void displayGV(struct GV gv[],int n){
	int i;
	if(n==0){
		printf("Chua co danh sach giang vien duoc them \n");
		return;
	}
	printf("danh sach giang vien");
	for(i=0;i<n;i++){
		printf("%d.Name: %s,id: %d,age: %d,addr: %s,status: %s \n",i+1,gv[i].name,gv[i].id,gv[i].age,gv[i].addr,gv[i].status);
	}
}
void deleteGV(struct GV gv[],int *n,int id){
	int i,j,f=0;
	for(i=0;i<*n;i++){
		if(gv[i].id==id){
			f=1;
			break;
		}
	}
	if(!f){
		printf(" ko tim thay giang vien de xoa \n");
		return;
	}
	for(j=i;i<*n;j++){
		gv[j]=gv[j+1];
	}
	(*n)--;
	printf("Da xoa gv");
	}

int main(int argc, char *argv[]){
	struct GV gv[max_s];
	int n=0,c,id;
	struct GV g;
	while(1){
		printf("1. nhap thong tin GV\n");
		printf("2. xem thong tin GV\n");
		printf("3. xoa thong tin GV\n");
		printf("4. tim thong tin GV\n");
		printf("5. thoat\n");
		printf("nhap lua chon:");
		scanf("%d",&c);
		getchar();
		switch(c){
			case 1:
				printf("Nhap ten giang vien: ");
				fgets(g.name,max_s,stdin);
				g.name[strcspn(g.name,"\n")]='\0';
				printf("Nhap id gv: ");
				scanf("%d",&g.id);
				getchar();
				printf("Nhap tuoi giang vien: ");
				scanf("%d",&g.age);
				getchar();
			    printf("Nhap dia chi giang vien: ");
				fgets(g.addr,max_s,stdin);
				g.addr[strcspn(g.addr,"\n")]='\0';
				printf("Nhap tinh trang giang vien: ");
				fgets(g.status,max_s,stdin);
				g.status[strcspn(g.addr,"\n")]='\0';
				addGV(gv,&n,g);
				printf("Da them thanh cong\n");
				break;
//				printf("nhpa ten giang vien :");
//				fgets(g.name,max_s,stdin);
//				g.name[strcspn(g.name,"\n")]='\0';
//				printf("nhap id gv:");
//				getchar();
//				printf("Nhap tuoi giang vien: ");
//				scanf("%d",&g.age);
//				getchar();
//				printf("nhap dia chi giang vien:");
//				fgets(g.addr,max_s,stdin);
//				g.addr[strcspn(g.addr,"\n")]='\0';
//				printf("Nhap tinh trang giang vien: ");
//				fgets(g.status,max_s,stdin);
//				g. status[strcspn(g.addr,"\n")]='\0';
//				addGV(gv,&n,g);
//				printf("Da them thanh cong\n");
//				break;
			case 2:
				displayGV(gv,n);
				break;
			case 3:
				printf("nhpa id giang vien can xoa:");
				scanf("%d",&id);
				getchar();
				deleteGV(gv,&n,id);
			case 4:
				printf("nhap id ginag vien can tim: ");
				scanf("%d",&id);
				getchar();
				searchGV(gv,n,id);
				break;
			case 5:
				printf("Thoat chuong trinh\n");
				return 0;
			default:
				printf("Lua chon ko hop le\n");
		}
	}
	
	return 0;
}
