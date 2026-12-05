/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 05/12/2026
Objetivo    : Reconstruir o percurso posfixo de uma árvore binária a partir das strings dos seus percursos prefixo e infixo.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

// Função recursiva que imprime o percurso posfixo diretamente
void print_posfixo(const char *prefixo, const char *infixo, int len) {
    if (len <= 0) return;

    // O primeiro caractere do percurso prefixo é sempre a raiz da subárvore atual
    char root = prefixo[0];

    // Encontra a posição da raiz no percurso infixo para dividir esquerda e direita
    int root_idx = 0;
    while (root_idx < len && infixo[root_idx] != root) {
        root_idx++;
    }

    // 1. Processa a subárvore esquerda (elementos antes da raiz no infixo)
    print_posfixo(prefixo + 1, infixo, root_idx);

    // 2. Processa a subárvore direita (elementos depois da raiz no infixo)
    print_posfixo(prefixo + 1 + root_idx, infixo + root_idx + 1, len - root_idx - 1);

    // 3. Imprime a raiz por último (ordem posfixa: Esquerda -> Direita -> Raiz)
    putchar(root);
}

int main() {
    char prefixo[30], infixo[30];

    while (scanf("%s %s", prefixo, infixo) == 2) {
        int len = (int)strlen(prefixo);
        print_posfixo(prefixo, infixo, len);
        putchar('\n');
    }

    return 0;
}