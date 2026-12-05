/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 05/12/2026
Objetivo    : Contar quantos diamantes completos (<>) podem ser extraídos de uma string ignorando partículas de areia (.) através do empilhamento de aberturas <.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 1005

typedef struct {
    char itens[MAX_LEN];
    int topo;
} Pilha;

void inicializar(Pilha *p) {
    p->topo = -1;
}

int esta_vazia(Pilha *p) {
    return p->topo == -1;
}

void push(Pilha *p, char c) {
    if (p->topo < MAX_LEN - 1) {
        p->itens[++(p->topo)] = c;
    }
}

void pop(Pilha *p) {
    if (!esta_vazia(p)) {
        p->topo--;
    }
}

int main() {
    int N;
    char mina[MAX_LEN];

    if (scanf("%d", &N) != 1) return 0;

    while (N--) {
        scanf("%s", mina);

        Pilha p;
        inicializar(&p);
        int diamantes = 0;

        for (int i = 0; mina[i] != '\0'; i++) {
            if (mina[i] == '<') {
                // Empilha a abertura de um possível diamante
                push(&p, '<');
            } else if (mina[i] == '>') {
                // Se houver um '<' aguardando na pilha, forma um diamante
                if (!esta_vazia(&p)) {
                    pop(&p);
                    diamantes++;
                }
            }
            // Caracteres '.' (areia) são simplesmente ignorados
        }

        printf("%d\n", diamantes);
    }

    return 0;
}