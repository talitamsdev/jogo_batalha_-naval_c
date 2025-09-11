// Batalha Naval - Módulo Novato
// Representação do tabuleiro e posicionamento de navios simples usando vetores
#include <stdio.h>

#define TAM_TABULEIRO 10

int main() {
    int tabuleiro[TAM_TABULEIRO]; // Tabuleiro 1D
    int i;

    // Inicializa o tabuleiro com água (0)
    for (i = 0; i < TAM_TABULEIRO; i++) {
        tabuleiro[i] = 0;
    }

    // Posiciona um navio simples (tamanho 3) a partir da posição 2
    int pos_navio = 2;
    for (i = pos_navio; i < pos_navio + 3; i++) {
        tabuleiro[i] = 1; // 1 representa navio
    }

    // Exibe o tabuleiro
    printf("Tabuleiro:\n");
    for (i = 0; i < TAM_TABULEIRO; i++) {
        if (tabuleiro[i] == 0)
            printf("~ "); // Água
        else
            printf("N "); // Navio
    }
    printf("\n");

    return 0;
}
