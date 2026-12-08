/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 08/12/2026
Objetivo    : Calcular o número mínimo de trocas adjacentes necessárias para ordenar os vagões em ordem crescente.
Dificuldade : 
Uso de IA   : Revisão do código antes do judge
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int t, n;
    int v[50];

    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &v[i]);
        }

        int trocas = 0;

        // Insertion Sort
        for (int i = 1; i < n; i++) {
            int j = i;

            while (j > 0 && v[j] < v[j - 1]) {
                int aux = v[j];
                v[j] = v[j - 1];
                v[j - 1] = aux;

                trocas++;
                j--;
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
