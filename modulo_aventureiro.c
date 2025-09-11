// Batalha Naval - Módulo Aventureiro
// Tabuleiro 2D, posicionamento de navios horizontais, verticais e diagonais
#include <stdio.h>

#define TAM_LINHA 10
#define TAM_COLUNA 10

int main() {
    int tabuleiro[TAM_LINHA][TAM_COLUNA];
    int i, j;

    // Inicializa o tabuleiro com água (0)
    for (i = 0; i < TAM_LINHA; i++) {
        for (j = 0; j < TAM_COLUNA; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // Posiciona navio horizontal (tamanho 4) na linha 2, coluna 1
    for (j = 1; j < 5; j++) {
        tabuleiro[2][j] = 1;
    }

    // Posiciona navio vertical (tamanho 3) na coluna 7, linha 5
    for (i = 5; i < 8; i++) {
        tabuleiro[i][7] = 1;
    }

    // Posiciona navio diagonal (tamanho 3) começando em (0,0)
    for (i = 0; i < 3; i++) {
        tabuleiro[i][i] = 1;
    }

    // Exibe o tabuleiro
    printf("Tabuleiro:\n");
    for (i = 0; i < TAM_LINHA; i++) {
        for (j = 0; j < TAM_COLUNA; j++) {
            if (tabuleiro[i][j] == 0)
                printf("~ ");
            else
                printf("N ");
        }
        printf("\n");
    }

    return 0;
}
