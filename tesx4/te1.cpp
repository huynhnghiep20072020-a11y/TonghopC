#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX_S 100
#define MAX_M 200


int main (){
	char str[MAX_S], str2[MAX_S],length,r;
int i, f=0;
printf("Nhap chuoi 1 bat ky: ");
fgets(str,MAX_S,stdin);
length=strlen(str);
printf("Nhap chuoi 2 bat ky: ");
fgets(str2,MAX_S,stdin);
r=strcmp(str,str2);
if(r == 0)
{
printf("2 chuoi giong nhau");
}else if(r<0)
{

}
else
{

printf("chuoi 1 be hon chuoi 2");

printf("chuoi 1 > hon chuoi 2"};
//	char str[MAX_S],str2[MAX_S];
//	int i,f=0;
//	printf("nhap chuoi :");
//	fgets(str,MAX_S,stdin);
//	printf("nahp chuoi :");
//	fgets(str2,MAX_S,stdin);
//	for(i=0;str[i] != '\0' | |
//
//if(str[i] != str2[i])
//
//f=1;
//break;
//
//str2[i] != '\0' ;i++)
//
//}
//
//}
//
//if(f == 0){
//
//printf("2 chuoi giong nhau \n");
//
//}else{
//
//printf("2 chuoi khong giong nhau \n");
//
//}
	//----------------------------------
//	char str[MAX_S];
//	int i,a=0,b=0,c=0;
//	printf("nhap chuoi :");
//	fgets(str,MAX_S,stdin);
//	for(i=0;str[i]!='\0';i++){
//		char cha=str[i];
//		if((cha>='a'&& ch<=;z)||(cha>='A'&& ch<='Z')){
//			a++;
//		}else if((ch>='0'&& ch<='9')){
//			b++;
//		}else if( ch=='@'||ch=='#'||ch=='_'||ch=='!'||ch=='*'){
//			c++;
//		}
//	}
//--------------------------------------
//	char str[MAX_S],length=0,str2[MAX_M];
//	int i,dem=0;
//	printf("nhap chuoi bat ki :");
//	fgets(str,MAX_S,stdin);
//	printf("nhap chuoi bat ki ");
//	fgets(str2,MAX_M,stdin);
//	strcat(str2,str);
//	printf(" chuoi sao khi them : %s",str2);
//------------------------------
//	if(str[0]!=' '&& str[0]!='\0'){
//		dem++;
//	}
//	for(i=1;str[i]!='\0';i++){
//		if(str[i]==' '&& str[i-1]!=' '){
//			dem++;
//		}
//	}
//	printf("chuoi vua nhap co %d tu \n",dem);
//-----------------------------
//	while(str[length]!='\0')
//	{length++;
//	}
//	printf("mang dao nguoc :");
//	for(i=length-1;i>=0;i--){
//		printf("%c",str[i]);
//	}
	///------------------------------
//	for(i=0;str[i]=!'\0';i++){
//	printf("%c",str[i]);
	//	dem++;
//	}
//	printf("chuoi ban vua nhap %d ki tu \n",dem);
//	printf("nhap chuoi bat ki:");
//	puts ("nhao chuoi :");
//	gets("str");
//	fgets(str,MAX_S,stdin);
//	printf("chuoi da nhap la :%s \n");
	
	
	return 0;
} 
