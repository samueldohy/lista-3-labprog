#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int b, e;
    int vetor[TAM], vetorBubble[TAM], vetorSelection[TAM], temp;

    printf("Digite o inicio do intervalo dos numeros do vetor de 100 elementos: ");
    scanf("%d", &b);
    printf("Digite o final do intervalo dos numeros do vetor de 100 elementos: ");
    scanf("%d", &e);

    if (b > e) {
        printf("Intervalo invalido!\n");
        return 1;
    }

    srand(time(NULL));

    for (int i = 0; i < TAM; i++) {
        vetor[i] = b + rand() % (e - b + 1);
        vetorBubble[i] = vetor[i];    
        vetorSelection[i] = vetor[i]; 
    }

    printf("\nVetor aleatorio:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    for (int i = 0; i < TAM - 1; i++) {
        for (int j = 0; j < TAM - i - 1; j++) {
            if (vetorBubble[j] > vetorBubble[j + 1]) {
                temp = vetorBubble[j];
                vetorBubble[j] = vetorBubble[j + 1];
                vetorBubble[j + 1] = temp;
            }
        }
    }

    printf("\nVetor ordenado com Bubble Sort:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", vetorBubble[i]);
    }
    printf("\n");

    for (int i = 0; i < TAM - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < TAM; j++) {
            if (vetorSelection[j] < vetorSelection[min_idx])
                min_idx = j;
        }
        temp = vetorSelection[i];
        vetorSelection[i] = vetorSelection[min_idx];
        vetorSelection[min_idx] = temp;
    }

    printf("\nVetor ordenado com Selection Sort:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", vetorSelection[i]);
    }
    printf("\n");

    return 0;
}
