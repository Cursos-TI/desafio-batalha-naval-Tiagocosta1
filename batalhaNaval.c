#include <stdio.h>

// Desenha o tabuleiro
void exibirTabuleiro(int tabuleiro[10][10]) {
    printf("\n\n*** Tabuleiro ***\n");
    for (int i = 0; i < 10; i++) {
        if (i == 0) {
            printf("      A B C D E F G H I J\n");
        }
        for (int j = 0; j < 10; j++) {
            if (j == 0) {
                int linha = i + 1;
                if (linha < 10) {
                    printf("\n%d     ", linha);
                } else {
                    printf("\n%d    ", linha);
                }
            }
            printf("%d ", tabuleiro[i][j]);
        }
    }
}

// Coloca os navios no tabuleiro
void colocarNavio(int tabuleiro[10][10], int linha, int coluna, char tipo) {
    if (tipo == 'V') {
        for (int i = 0; i < 3; i++) {
            if (linha + i < 10) {
                tabuleiro[linha + i][coluna] = 3;
            }
        }
    } else if (tipo == 'H') {
        for (int j = 0; j < 3; j++) {
            if (coluna + j < 10) {
                tabuleiro[linha][coluna + j] = 3;
            }
        }
    }
}

int main() {
    // Inicializa o tabuleiro com zeros
    int tabuleiro[10][10] = {0};

    // Exibe o tabuleiro vazio
    exibirTabuleiro(tabuleiro);

    // Coloca os navios no tabuleiro
    colocarNavio(tabuleiro, 1, 1, 'V');
    colocarNavio(tabuleiro, 5, 4, 'H');

    // Exibe o tabuleiro com os navios
    exibirTabuleiro(tabuleiro);
    return 0;
}
