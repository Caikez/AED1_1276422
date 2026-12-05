/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 05/12/2026
Objetivo    : Ler 10 números inteiros, substituir valores nulos ou negativos por 1 e exibir o resultado utilizando apenas aritmética de ponteiros (sem colchetes [] para acessar elementos).
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int x[10];
    int *ptr;

    // Leitura e substituição usando aritmética de ponteiros
    for (ptr = x; ptr < x + 10; ptr++) {
        scanf("%d", ptr);
        if (*ptr <= 0) {
            *ptr = 1;
        }
    }

    // Impressão usando o deslocamento do ponteiro em relação ao início do vetor
    for (ptr = x; ptr < x + 10; ptr++) {
        printf("X[%ld] = %d\n", ptr - x, *ptr);
    }

    return 0;
}