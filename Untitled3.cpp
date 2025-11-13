
#include <stdio.h>
#include <string.h>

int main () {
	char string1[100];
	char string2[100];
	printf("nhap chuoi ky tu thu nhat:");
	fgets(string1,100,stdin);
	string1[strcspn(string1,"\n")]='\0';
	printf("nhap chuoi ky tu thu hai:");
	fgets(string2,100,stdin);
	string2[strcspn(string2,"\n")]='\0';
	strcat(string1,string2);
	printf("2 chuoi sau khi noi lai voi nhau la:\n");
	printf("%s ",string1);
}

