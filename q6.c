#include <stdio.h>
#include <string.h>
#define TAM 20

int main() {
    char str[TAM];

    printf("Digite uma palavra: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    int len = strlen(str); 

    for (int k = len - 1; k >= 0; k--) {
        printf("%c", str[k]);
    }
    printf("\n");

    return 0;
}
