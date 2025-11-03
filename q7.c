#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define TAM 3

int main(){
   int vetor [TAM],som = 0;
   float medA ,medG = 1.0;

   srand(time(NULL));

   for (int i = 0 ; i < TAM; i++){
    vetor[i] = rand () % 20;
   }
   
   //vetor
   printf("vetor pseudoaleatorio: \n");
   for (int i = 0 ; i < TAM ; i++){
    printf("%d\n",vetor[i]);
    som += vetor[i];
    medG *= vetor[i];
   }

   //media aritmetica
   medA = ((float)som / TAM);
   printf("A média aritmetica do vetor é : %.2f\n",medA);

   //media geometrica
    if (medG > 0)
        medG = pow(medG, 1.0 / TAM);
    else
        medG = 0; 
    printf("A média geométrica do vetor é: %.2f\n", medG);

 return 0;
}