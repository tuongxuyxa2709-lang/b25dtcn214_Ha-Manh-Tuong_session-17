
#include <stdio.h>
#include <string.h>

int main () {
	char string1[100];
	char string2[100];
	printf("Nhap chuoi ky tu thu nhat:");
	fgets(string1,100,stdin);
	string1[strcspn(string1,"\n")]='\0';
	printf("Nhap chuoi ky tu thu hai:");
	fgets(string2,100,stdin);
	string2[strcspn(string2,"\n")]='\0';
	strcmp(string1,string2);
	if(strcmp(string1,string2)==0){
		printf("hai chuoi giong nhau");
	}else {
		printf("hai chuoi khong giong nhau");
	}
}

