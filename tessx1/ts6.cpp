#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<math.h>

int main(int argc,char*argv[]){
	int a,b;
    printf("Nhap 2 so a,b = ");
    scanf("%d %d ", &a,&b);
    assert(a>0);
    int S=a+b;
     printf("%d",S);
     return 0;
}
