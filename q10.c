#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#define TAM 3

int main (){
    int matrix[TAM][TAM];
    int x,cont = 0;

    srand(time(NULL));

    for (int i = 0 ; i < TAM ; i++){
        for (int j = 0 ; j < TAM ;j++){
           matrix[i][j] = rand () % 10;
        }
    }

    printf("Digite um valor para verificar se esta na matriz: ");
    scanf("%d",&x);

    for (int i = 0 ; i < TAM ; i++){
        for (int j = 0 ; j < TAM ;j++){
           if (x == matrix[i][j]){
            cont ++;
           }
        }
    }

    printf("a matriz é: \n");
    for (int i = 0 ; i < TAM ; i++){
        for (int j = 0 ; j < TAM ;j++){
          printf("%3d ",matrix[i][j]);
        }
        printf("\n");
    }
    
    printf("E o numero %d aparece %d vezes na matriz",x,cont);


    return 0;
}