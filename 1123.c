/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 05/12/2026
Objetivo    : Encontrar o menor custo de pedágio em um grafo ponderado para ir da cidade de conserto $K$ até o destino $C-1$, respeitando a restrição de que, ao alcançar qualquer cidade da rota de serviço ($0$ a $C-1$), o veículo deve seguir obrigatoriamente a sequência fixa dessa rota até o final.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdbool.h>

#define MAX_N 255
#define INF 1000000000

int adj[MAX_N][MAX_N];
int dist[MAX_N];
bool visited[MAX_N];

int dijkstra(int N, int start, int target) {
    for (int i = 0; i < N; i++) {
        dist[i] = INF;
        visited[i] = false;
    }
    dist[start] = 0;

    for (int i = 0; i < N; i++) {
        int u = -1;
        for (int j = 0; j < N; j++) {
            if (!visited[j] && (u == -1 || dist[j] < dist[u])) {
                u = j;
            }
        }

        if (u == -1 || dist[u] == INF) break;
        visited[u] = true;

        for (int v = 0; v < N; v++) {
            if (adj[u][v] != INF && dist[u] + adj[u][v] < dist[v]) {
                dist[v] = dist[u] + adj[u][v];
            }
        }
    }

    return dist[target];
}

int main() {
    int N, M, C, K;

    while (scanf("%d %d %d %d", &N, &M, &C, &K) == 4) {
        if (N == 0 && M == 0 && C == 0 && K == 0) break;

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                adj[i][j] = INF;
            }
        }

        for (int i = 0; i < M; i++) {
            int U, V, P;
            scanf("%d %d %d", &U, &V, &P);

            // Se ambas as cidades pertencem à rota de serviço (0 .. C-1)
            if (U < C && V < C) {
                // Só permite o avanço sequencial na rota: i -> i + 1
                if (U + 1 == V) adj[U][V] = P;
                if (V + 1 == U) adj[V][U] = P;
            }
            // Se apenas U pertence à rota, só pode entrar nela (V -> U), nunca sair (U -> V)
            else if (U < C && V >= C) {
                adj[V][U] = P;
            }
            // Se apenas V pertence à rota, só pode entrar nela (U -> V), nunca sair (V -> U)
            else if (V < C && U >= C) {
                adj[U][V] = P;
            }
            // Se nenhuma pertence à rota, tráfego livre nos dois sentidos
            else {
                adj[U][V] = P;
                adj[V][U] = P;
            }
        }

        printf("%d\n", dijkstra(N, K, C - 1));
    }

    return 0;
}