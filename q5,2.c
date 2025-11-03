#include <stdio.h>
#include <string.h>
#define TAM 20

int main() {
    char str1[TAM];
    char str2[TAM];
    char s[TAM * 2];

    printf("Digite a primeira string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Digite a segunda string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    int i = 0, j = 0;

    while (str1[i] != '\0') {
        s[i] = str1[i];
        i++;
    }

    while (str2[j] != '\0') {
        s[i] = str2[j];
        i++;
        j++;
    }

    s[i] = '\0'; 
    printf("Strings concatenadas: %s\n", s);

    return 0;
}
