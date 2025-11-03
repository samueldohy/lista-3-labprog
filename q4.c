#include <stdio.h>
#include <string.h>
#define TAM 20

int main(){
    char str1[TAM];
    char str2[TAM];

   printf("Digite a string 1: ");
   fgets(str1,sizeof(str1),stdin);
   str1[strcspn(str1, "\n")] = '\0';

   printf("Digite a string 2: ");
   fgets(str2,sizeof(str2),stdin);
   str2[strcspn(str2, "\n")] = '\0';

   int s = strcmp(str1,str2);

   if (s == 0){
    printf("As strings são iguais");
   } if (s > 0){
    printf("A string 1 é maior que a string 2");
   } if (s < 0) {
    printf("A string 2 é maior que a string 1");
   }

    return 0;
}