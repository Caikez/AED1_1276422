/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 05/12/2026
Objetivo    : Construir e imprimir uma matriz quadrada $N \times N$ onde cada elemento é $2^{i+j}$, alinhando todas as colunas à direita com base na quantidade de dígitos do maior valor da matriz.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

// Conta quantos dígitos o maior número possui para definir a largura da coluna
int contar_digitos(int num) {
    int digitos = 0;
    do {
        digitos++;
        num /= 10;
    } while (num > 0);
    return digitos;
}

int main() {
    int N;

    while (scanf("%d", &N) == 1 && N != 0) {
        // 1. Aloca o vetor de ponteiros para as linhas
        int **matriz = (int **)malloc(N * sizeof(int *));
        for (int i = 0; i < N; i++) {
            // 2. Aloca cada linha da matriz
            matriz[i] = (int *)malloc(N * sizeof(int));
        }

        // Preenche a matriz usando deslocamento de bits (1 << (i + j) == 2^(i + j))
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                matriz[i][j] = 1 << (i + j);
            }
        }

        // O maior elemento sempre fica no canto inferior direito: matriz[N-1][N-1]
        int largura = contar_digitos(matriz[N - 1][N - 1]);

        // Imprime respeitando o alinhamento dinâmico (%*d)
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (j > 0) printf(" ");
                printf("%*d", largura, matriz[i][j]);
            }
            printf("\n");
        }
        printf("\n"); // Linha em branco obrigatória após cada matriz

        // 3. Libera a memória alocada (primeiro as linhas, depois o vetor principal)
        for (int i = 0; i < N; i++) {
            free(matriz[i]);
        }
        free(matriz);
    }

    return 0;
}