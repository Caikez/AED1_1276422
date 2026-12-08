/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 08/12/2026
Objetivo    : Contar quantos alunos permanecem na mesma posição após ordenar a fila por altura decrescente.
Dificuldade : 
Uso de IA   : Revisão do código antes do judge
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int t, n;
    int original[1000], ordenado[1000];

    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &original[i]);
            ordenado[i] = original[i];
        }

        // Bubble Sort: ordem decrescente
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {

                if (ordenado[j] < ordenado[j + 1]) {
                    int aux = ordenado[j];
                    ordenado[j] = ordenado[j + 1];
                    ordenado[j + 1] = aux;
                }
            }
        }

        int permaneceram = 0;

        for (int i = 0; i < n; i++) {
            if (original[i] == ordenado[i]) {
                permaneceram++;
            }
        }

        printf("%d\n", permaneceram);
    }

    return 0;
}
