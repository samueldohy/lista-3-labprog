#include <stdio.h>
#define TAM 20
#include <string.h>
int main (){
    char str[TAM];
    int cont = 0;

    printf("Digite uma pequena frase: ");
    fgets(str,sizeof(str),stdin);

    str[strcspn(str ,"\n")] = '\0';

    for (int i = 0 ;str[i] != '\0'; i++){
        if (str[i] != ' '){
            cont ++;
        }
    }
    
    printf("O número de letras da string é: %d\n",cont);

    return 0;
}