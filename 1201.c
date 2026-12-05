/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Caike Morelli Ciola Fonseca
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 05/12/2026
Objetivo    : Implementar uma Árvore Binária de Busca para números inteiros com suporte às operações de inserção, busca, percursos e remoção utilizando o antecessor na subárvore esquerda.
Dificuldade : 
Uso de IA   : Revisão
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct Node {
    int val;
    struct Node *left;
    struct Node *right;
} Node;

Node* create_node(int val) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    new_node->val = val;
    new_node->left = NULL;
    new_node->right = NULL;
    return new_node;
}

Node* insert(Node* root, int val) {
    if (root == NULL) return create_node(val);
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else if (val > root->val) {
        root->right = insert(root->right, val);
    }
    return root;
}

bool search(Node* root, int val) {
    if (root == NULL) return false;
    if (root->val == val) return true;
    if (val < root->val) return search(root->left, val);
    return search(root->right, val);
}

// Encontra o maior elemento da subárvore esquerda (antecessor in-order)
Node* find_max(Node* root) {
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

Node* remove_node(Node* root, int val) {
    if (root == NULL) return NULL;

    if (val < root->val) {
        root->left = remove_node(root->left, val);
    } else if (val > root->val) {
        root->right = remove_node(root->right, val);
    } else {
        // Caso 1 e 2: Nó folha ou com apenas um filho
        if (root->left == NULL) {
            Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            free(root);
            return temp;
        }
        // Caso 3: Nó com dois filhos (substitui pelo maior da subárvore esquerda)
        Node* temp = find_max(root->left);
        root->val = temp->val;
        root->left = remove_node(root->left, temp->val);
    }
    return root;
}

void infixa(Node* root, bool* first) {
    if (root == NULL) return;
    infixa(root->left, first);
    if (!(*first)) printf(" ");
    printf("%d", root->val);
    *first = false;
    infixa(root->right, first);
}

void prefixa(Node* root, bool* first) {
    if (root == NULL) return;
    if (!(*first)) printf(" ");
    printf("%d", root->val);
    *first = false;
    prefixa(root->left, first);
    prefixa(root->right, first);
}

void posfixa(Node* root, bool* first) {
    if (root == NULL) return;
    posfixa(root->left, first);
    posfixa(root->right, first);
    if (!(*first)) printf(" ");
    printf("%d", root->val);
    *first = false;
}

void free_tree(Node* root) {
    if (root == NULL) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main() {
    Node* root = NULL;
    char cmd[15];
    int val;

    while (scanf("%s", cmd) != EOF) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &val);
            root = insert(root, val);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &val);
            if (search(root, val)) {
                printf("%d existe\n", val);
            } else {
                printf("%d nao existe\n", val);
            }
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &val);
            root = remove_node(root, val);
        } else if (strcmp(cmd, "INFIXA") == 0) {
            bool first = true;
            infixa(root, &first);
            printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            bool first = true;
            prefixa(root, &first);
            printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            bool first = true;
            posfixa(root, &first);
            printf("\n");
        }
    }

    free_tree(root);
    return 0;
}