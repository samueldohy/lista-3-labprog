#include <stdio.h>
#define TAM 15
int main (){
    float vet[TAM];
    float maior,menor,soma;

    for (int i = 0 ; i < 15 ; i++){
      printf("digite os valores do vetor");
      scanf("%f",&vet[i]);
      maior = vet[0];
       if (vet[i] > maior){
        maior = vet [i];
       }
       menor = vet[0];
       if (vet[i] > menor){
        menor = vet[i];
       }
    }

    soma = maior + menor;
    printf("A soma do maior e menor vetor eh : %.2f",soma);

    return 0;
}