
#include <stdio.h>
#include <string.h>

int main () {
	char string[100];
	int choice;
	int i;
	printf("Nhap chuoi ky tu:");
	fgets(string,100,stdin);
	string[strcspn(string,"\n")]='\0';
	do{
		printf("\n1.In tat ca cac chuoi thanh chu in hoa");
		printf("\n2.In tat ca cac chuoi thanh chu in thuong");
		printf("\nChon 1-2:");
		scanf("%d",&choice);
		switch (choice){
			case 1:
				for(i=0;string[i]!='\0';i++){
					if(string[i] >='a' && string[i] <= 'z' ){
						string[i] = string[i] -32;
					}
				}
				printf("\n===============================================\n");
				printf("chuoi sau khi chuyen thanh chu hoa:%s",string);
				printf("\n===============================================\n");
				break;
			case 2:
				for(i=0;string[i]!='\0';i++){
					if(string[i]>='A'&&string[i]<='Z'){
						string[i]=string[i]+32;
					}
				}
				printf("\n===============================================\n");
				printf("chuoi sau khi chuyen thanh chu thuong la:%s",string);
				printf("\n===============================================\n");
				break;
			case 3:
				printf("thoat chuong trinh");
				return 0;
				break;
			default:
				printf("vui long nhap 1-2");
				break;
		}
	}while (1);
}

