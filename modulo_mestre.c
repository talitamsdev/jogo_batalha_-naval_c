// Batalha Naval - Módulo Mestre
// Tabuleiro 2D, habilidades especiais: cone, cruz, octaedro
#include <stdio.h>
#include <stdlib.h>

#define TAM_LINHA 10
#define TAM_COLUNA 10

void aplicar_cone(int tabuleiro[TAM_LINHA][TAM_COLUNA], int x, int y) {
    // Cone para baixo (3 linhas, centralizado em x,y)
    for (int i = 0; i < 3; i++) {
        for (int j = -i; j <= i; j++) {
            int nx = x + i;
            int ny = y + j;
            if (nx >= 0 && nx < TAM_LINHA && ny >= 0 && ny < TAM_COLUNA)
                tabuleiro[nx][ny] = 2; // 2 = área de efeito
        }
    }
}

void aplicar_cruz(int tabuleiro[TAM_LINHA][TAM_COLUNA], int x, int y) {
    // Cruz: linha e coluna central
    for (int i = 0; i < TAM_LINHA; i++)
        tabuleiro[i][y] = 3;
    for (int j = 0; j < TAM_COLUNA; j++)
        tabuleiro[x][j] = 3;
}

void aplicar_octaedro(int tabuleiro[TAM_LINHA][TAM_COLUNA], int x, int y) {
    // Octaedro: Manhattan distance <= 2
    for (int i = 0; i < TAM_LINHA; i++) {
        for (int j = 0; j < TAM_COLUNA; j++) {
            if (abs(i - x) + abs(j - y) <= 2)
                tabuleiro[i][j] = 4;
        }
    }
}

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

    // Aplica habilidades especiais
    aplicar_cone(tabuleiro, 4, 4);
    aplicar_cruz(tabuleiro, 7, 2);
    aplicar_octaedro(tabuleiro, 1, 8);

    // Exibe o tabuleiro
    printf("Tabuleiro:\n");
    for (i = 0; i < TAM_LINHA; i++) {
        for (j = 0; j < TAM_COLUNA; j++) {
            if (tabuleiro[i][j] == 0)
                printf("~ "); // Água
            else if (tabuleiro[i][j] == 1)
                printf("N "); // Navio
            else if (tabuleiro[i][j] == 2)
                printf("C "); // Cone
            else if (tabuleiro[i][j] == 3)
                printf("X "); // Cruz
            else if (tabuleiro[i][j] == 4)
                printf("O "); // Octaedro
        }
        printf("\n");
    }

    return 0;
}
