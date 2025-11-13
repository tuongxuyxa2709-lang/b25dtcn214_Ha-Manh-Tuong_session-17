
#include <stdio.h>
#include <string.h>
int main (){
	char Namestring[100];
	int i;
	int size;
	int isPalidrome = 1;
	printf("Nhap chuoi ky tu vao:");
	fgets(Namestring,100,stdin);
	Namestring[strcspn(Namestring,"\n")]='\0';
	size = strlen(Namestring);
	for(i=0;i<size/2;i++){
		if(Namestring[i]!=Namestring[size-i-1]){
			isPalidrome = 0;
			break;
		}
	}
	if(isPalidrome){
		printf("la Palidrome");
	}else {
		printf("khong phai la palidrome");
	}
}

