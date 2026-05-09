#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#define max 100


struct employee{
	char name[max];
	int empid;
	float salary;
	struct dateofb{
		int dd;
		int mm;
		int yy;
	}DOB;
};


int main(int argc, char *argv[]) {
	struct employee e={"A",1111,1000.56};
	struct employee e2;
	printf("nhap ten:");
	fgets(e2.name,max,stdin);
	printf("nhap id:");
	scanf("%d",e2.empid);
	printf("nhap salary:");
	scanf("%d",&e2.salary);
	printf("nhap sinh nhat [dd mm yyyy]:");
	scanf("%d %d %d ",&e2.DOB.dd,&e2.DOB.mm,&e2.DOB.yy);
	printf("name: %s \nid: %d\n salary: %.2f \nDOB: %d %d %d \n",e2.name,e2.empid,e2.salary,e2)
	printf("name: %s \n",e.name);
	printf("Id: %d \n",e.empid);
	printf("salary: %f \n",e.salary);
	
	return 0; 
}
