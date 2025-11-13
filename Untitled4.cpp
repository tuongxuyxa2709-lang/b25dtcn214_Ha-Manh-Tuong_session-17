
#include <stdio.h>
#include <string.h>
int deleteCharater(char input[],int size,int index){
	for (int i=index;i<size;i++){
		input[i]=input[i+1];
	}
	return size-1;
}
void removeCharater (char input[],int size){
	int Newsize = size;
	char inputChar;
	printf("Nhap ky tu muon xoa:");
	scanf("%c",&inputChar);
	for(int i=0;i<size;i++){
		if(input[i]==inputChar){
			Newsize=deleteCharater(input,Newsize,i);
			i--;
		}
	}
	for (int i=0;i<Newsize;i++){
		printf("%c",input[i]);
	}
} 
int main () {
	char input[100];
	int size;
	printf("Nhap chuoi ky tu:");
	fgets(input,sizeof(input),stdin);
	size = strlen(input);
	removeCharater(input,size);
}

