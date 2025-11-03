#include <stdio.h>
#include <string.h>
#define TAM 20

int main (){
    char str1[TAM];
    char str2[TAM];
    char s[2 * TAM];

   printf("Digite a string 1: ");
   fgets(str1,sizeof(str1),stdin);
   str1[strcspn(str1, "\n")] = '\0';

   printf("Digite a string 2: ");
   fgets(str2,sizeof(str2),stdin);
   str2[strcspn(str2, "\n")] = '\0';

    strcpy(s, str1);

    strcat(s, str2);

    printf("Strings concatenadas: %s\n", s);


    return 0;
}