
#include<stdio.h>
#include<string.h>

int main() {
    char str1[100],str2[100];
    int i, j;
    int found = 0;
    int length1;
    int length2;

    printf("Nhap chuoi ky tu thu nhat: ");
    fgets(str1,100, stdin);
    str1[strcspn(str1,"\n")] = 0;

    printf("Nhap chuoi ky tu thu hai: ");
    fgets(str2,100, stdin);
    str2[strcspn(str2,"\n")] = 0;
    length1 = strlen(str1);
    length2 = strlen(str2);
    for (i = 0; i <= length1 - length2; i++) {
        for (j = 0; j < length2; j++) {
            if (str1[i + j] != str2[j]) {
                break;
            }
        }
        if (j == length2) {
            found = 1;
            break;
        }
    }
	if (found)
        printf("Co\n");
    else
        printf("Khong\n");

    return 0;
}

