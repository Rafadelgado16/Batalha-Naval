#include <stdio.h>

int main() {
    char tabuleiro[5][5] = {
        {'0', '0', '0', '0', '0'},
        {'0', '0', '0', '0', '0'},
        {'0', '0', '0', '0', '0'}, 
        {'0', '0', '0', '0', '0'},
        {'0', '0', '0', '0', '0'}
    };
    int linha, coluna;
    int tentativas = 5;
    int acertou = 0;

    printf("Bem-vindo ao Jogo da Batalha Naval!\n");

    while (tentativas > 0 && acertou == 0) {
        printf("\nTabuleiro:\n");
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                printf("%c ", tabuleiro[i][j]);
            }
            printf("\n");
        }

        printf("\nTentativas restantes: %d\n", tentativas);
        printf("Digite a linha (0-4): ");
        scanf("%d", &linha);
        printf("Digite a coluna (0-4): ");
        scanf("%d", &coluna);

        if (linha >= 0 && linha < 5 && coluna >= 0 && coluna < 5) {
            if (tabuleiro[linha][coluna] == tabuleiro[2][3]) {
                printf("Parabéns! Você afundou o navio!\n");
                acertou = 1;
            } else {
                printf("Tiro na água!\n");
                tabuleiro[linha][coluna] = 'X';
                tentativas--;
            }
        } else {
            printf("Coordenadas inválidas. Tente novamente.\n");
        }
    }

    if (acertou == 0) {
        printf("\nVocê perdeu! O navio estava na posição (2, 3).\n");
    }

    return 0;
}