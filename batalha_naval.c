#include <stdio.h>

#define TAM 10
#define NAVIO_TAM 3

int main() {

    // Matriz do tabuleiro 10x10
    int tabuleiro[TAM][TAM];

    // Inicializa o tabuleiro com 0 (água)
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // Vetores representando os navios
    int navioHorizontal[NAVIO_TAM] = {3, 3, 3};
    int navioVertical[NAVIO_TAM] = {3, 3, 3};

    // Coordenadas iniciais definidas no código
    int linhaH = 2, colunaH = 1;
    int linhaV = 5, colunaV = 7;

    // Validação simples de limites (horizontal)
    if (colunaH + NAVIO_TAM <= TAM) {
        for (int i = 0; i < NAVIO_TAM; i++) {
            tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
        }
    }

    // Validação simples de limites (vertical)
    if (linhaV + NAVIO_TAM <= TAM) {
        for (int i = 0; i < NAVIO_TAM; i++) {
            tabuleiro[linhaV + i][colunaV] = navioVertical[i];
        }
    }

    // Exibe o tabuleiro
    printf("Tabuleiro Batalha Naval:\n\n");

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
