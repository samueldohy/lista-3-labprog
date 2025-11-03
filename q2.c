#include <stdio.h>
#include <string.h>
#define TAM 20

int main (){
    char str[TAM];
    char caractere;
    int encontrado = 0;

    printf("Digite uma palavra: ");
    fgets(str, sizeof(str), stdin);

  
    str[strcspn(str, "\n")] = '\0';

    printf("Digite um caractere para saber se ele está presente na sua palavra: ");
    scanf(" %c", &caractere); 

    for (int i = 0; i < TAM; i++){
        if (caractere == str[i]){
            encontrado = 1;
            break; 
        }
    }

    if (encontrado == 1){
        printf("O caractere está na string\n");
    } else {
        printf("O caractere não está na string\n");
    }

    return 0;
}
