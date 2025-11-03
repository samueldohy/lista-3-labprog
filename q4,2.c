#include <stdio.h>
#include <string.h>
#define TAM 20

int main(){
    char str1[TAM];
    char str2[TAM];
    int cont1 = 0;
    int cont2 = 0;

   printf("Digite a string 1: ");
   fgets(str1,sizeof(str1),stdin);
   str1[strcspn(str1, "\n")] = '\0';

   printf("Digite a string 2: ");
   fgets(str2,sizeof(str2),stdin);
   str2[strcspn(str2, "\n")] = '\0';


   for (int i = 0; str1[i] != '\0' ;i++){
      if (str1[i] != ' '){
       cont1++;
      }
   }

    for (int i = 0; str2[i] != '\0' ;i++){
      if (str2[i] != ' '){
        cont2++;
      }
    }
   
    
   if (cont1 > cont2){
    printf("A string 1 é maior que a string 2\n");
   } else if (cont1 < cont2){
    printf("A string 2 é maior quw a string 1\n");
   } else if (cont1 == cont2) {
    printf("As strings são iguais\n");
   }

   return 0;
}