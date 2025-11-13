#include<stdio.h>
#include<string.h>

int main() {
    char str[256];
    char longest_word[256] = "";
    char current_word[256] = "";
    int i = 0;
    int j = 0;
    int max_length = 0;

    printf("Nhap mot chuoi bat ki: ");
    fgets(str, 256, stdin);
    str[strcspn(str, "\n")] = 0;
    while (str[i] != '\0') {
        j = 0;
        while (str[i] == ' ' || str[i] == '\t') {
            i++;
        }
        while (str[i] != ' ' && str[i] != '\t' && str[i] != '\0') {
            current_word[j] = str[i];
            i++;
            j++;
        }
        current_word[j] = '\0'; 
        if (j > 0) {
            if (j > max_length) {
                max_length = j; 
                strcpy(longest_word, current_word);
            }
        }
    }
    if (max_length > 0) {
        printf("Tu dai nhat trong chuoi do là: %s\n", longest_word);
        printf("Do dai cua tu do la: %d ky tu\n", max_length);
    } else {
        printf("Chuoi do khong chua tu.\n");
    }

    return 0;
}
