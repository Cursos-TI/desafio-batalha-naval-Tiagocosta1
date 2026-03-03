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
void colocarNavio(int tabuleiro[10][10], int linha, int coluna, char tipo, int tamanho) {
    linha--;
    coluna--;
    int limite = 10 - tamanho;

    switch (tipo) {
        case 'V': {
            for (int i = 0; i < tamanho; i++) {
                if (linha <= limite) {
                    tabuleiro[linha + i][coluna] = 3;
                }
            }
            break;
        }
        case 'H': {
            for (int j = 0; j < tamanho; j++) {
                if (coluna <= limite) {
                    tabuleiro[linha][coluna + j] = 3;
                }
            }
            break;
        }
        case 'D': {
            for (int i = 0; i < tamanho; i++) {
                if (linha <= limite && coluna <= limite) {
                    tabuleiro[linha + i][coluna + i] = 3;
                }
            }
            break;
        }
        case 'E': {
            for (int i = 0; i < tamanho; i++) {
                if (linha <= limite && coluna >= 0) {
                    tabuleiro[linha + i][coluna - i] = 3;
                }
            }
            break;
        }
        default:
            break;
    }
}

void aplicarCone(int tabuleiro[10][10], int linha, int coluna) {
    colocarNavio(tabuleiro, linha + 1, coluna + 3, 'H', 1);
    colocarNavio(tabuleiro, linha + 2, coluna + 2, 'H', 3);
    colocarNavio(tabuleiro, linha + 3, coluna + 1, 'H', 5);
}

void aplicarCruz(int tabuleiro[10][10], int linha, int coluna) {
    colocarNavio(tabuleiro, linha + 1, coluna + 3, 'V', 3);
    colocarNavio(tabuleiro, linha + 2, coluna + 1, 'H', 5);
}

void aplicarOctaedro(int tabuleiro[10][10], int linha, int coluna) {
    colocarNavio(tabuleiro, linha + 1, coluna + 3, 'H', 1);
    colocarNavio(tabuleiro, linha + 2, coluna + 2, 'H', 3);
    colocarNavio(tabuleiro, linha + 3, coluna + 3, 'H', 1);
}

void ataqueEspecial(int tabuleiro[10][10], int linha, int coluna, char tipo) {
    linha--;
    coluna--;
    switch (tipo) {
        case '1': // Cone
            aplicarCone(tabuleiro, linha, coluna);
            break;
        case '2': // Cruz
            aplicarCruz(tabuleiro, linha, coluna);
            break;
        case '3': // Octaedro
            aplicarOctaedro(tabuleiro, linha, coluna);
            break;
        default:
            break;
    }
}

int main() {
    // Inicializa o tabuleiro com zeros
    int tabuleiro[10][10] = {0};
    int ataques[10][10] = {0};

    // Exibe o tabuleiro vazio
    exibirTabuleiro(tabuleiro);

    // Coloca os navios no tabuleiro
    // Vertical
    colocarNavio(tabuleiro, 1, 1, 'V', 3);
    // Horizontal
    colocarNavio(tabuleiro, 5, 4, 'H', 3);
    // Diagonal direita
    colocarNavio(tabuleiro, 2, 6, 'D', 3);
    // Diagonal esquerda
    colocarNavio(tabuleiro, 7, 6, 'E', 3);

    // Exibe o tabuleiro com os navios
    exibirTabuleiro(tabuleiro);

    // Ataques especiais
    // cone
    ataqueEspecial(ataques, 1, 1, '1');
    // cruz
    ataqueEspecial(ataques, 7, 2, '2');
    // octaedro
    ataqueEspecial(ataques, 4, 6, '3');

    exibirTabuleiro(ataques);

    return 0;
}