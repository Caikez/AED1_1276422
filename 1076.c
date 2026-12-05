/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 05/12/2026
Objetivo    : Calcular o menor número de movimentos contínuos necessários para percorrer todas as arestas únicas de um grafo sem ciclos e retornar ao vértice de origem.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdbool.h>

#define MAX_V 50

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int N, V, A;
        if (scanf("%d", &N) != 1) break;
        if (scanf("%d %d", &V, &A) != 2) break;

        bool adj[MAX_V][MAX_V] = {false};
        int unique_edges = 0;

        for (int i = 0; i < A; i++) {
            int u, v;
            scanf("%d %d", &u, &v);
            if (u != v && !adj[u][v]) {
                adj[u][v] = true;
                adj[v][u] = true;
                unique_edges++;
            }
        }

        // Como não há ciclos (o grafo é uma árvore/floresta conexa ao nó inicial),
        // cada aresta única precisa ser percorrida exatamente duas vezes (ida e volta).
        printf("%d\n", unique_edges * 2);
    }

    return 0;
}