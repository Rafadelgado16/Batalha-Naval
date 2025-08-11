#include <stdio.h>
#include <stdlib.h>

int main(){
    char tabuleiro[5][5]={
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,0,0,0}};
    char t, i, n, y, c;
   
    tabuleiro[2][3]='*';
    t = tabuleiro[2][3]='*';

    for(y=0; y<5; y++){
    printf("Insera a posição que pretendes atacar:");
    scanf(" %c %c", &i, &n);
    
     
     if (tabuleiro[i][n] == '*') {
            printf("Parabéns! Encontrou o navio\n");
            break; // Sai do loop quando o navio é encontrado
        } else {
            printf("Água! Tente novamente.\n");

            // Exibe o tabuleiro
            printf("Tabuleiro Atual:\n");
            for (int linha = 0; linha < 5; linha++) {
                for (int coluna = 0; coluna < 5; coluna++) {
                    if (linha == i && coluna == n) {
                        printf(" X "); // Marca a posição errada com X
                    } else {
                        printf(" %c ", tabuleiro[linha][coluna] ? tabuleiro[linha][coluna] : ' '); 
                    }
                }
                printf("\n");
            }
        }
    }

    return 0;
}