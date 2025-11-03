#include <stdio.h>

int main (){
    int matriz[3][3];

    printf("Diagonáis da Matriz");
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            printf("Digite o elemento %d %d da matri 3x3: \n",i+1,j+1);
            scanf("%d",&matriz[i][j]);


        }
    }

    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            if( i == j ){
                printf("O elemento %d faz parte da posição %d %d da diagonal\n",matriz[i][j],i+1,j+1);
            }
        }
    }
  return 0;
}