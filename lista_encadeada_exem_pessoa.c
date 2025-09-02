#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Pessoa {
    char nome[15];
    struct Pessoa *prox;
} pessoa;

pessoa* criarLista(char nomeP[15]) {
    pessoa *novopes = (pessoa*) malloc(sizeof(pessoa));
    if (novopes == NULL) {
        printf("\nErro de alocacao de Memoria");
        exit(1);
    }
    strcpy(novopes->nome, nomeP);
    novopes->prox = NULL;
    return novopes;
}

void insereInicio(pessoa **lista, char nomeP[15]) {
    pessoa *novaP = criarLista(nomeP);
    novaP->prox = *lista;
    *lista = novaP;
}

void insereFim(pessoa **lista, char nomeP[15]) {
    pessoa *novaP = criarLista(nomeP);
    if (*lista == NULL) {
        *lista = novaP;
    } else {
        pessoa *temp = *lista;
        while (temp->prox != NULL) {
            temp = temp->prox;
        }
        temp->prox = novaP;
    }
}

void imprimir(pessoa *lista) {
    while (lista != NULL) {
        printf("\nO nome: %s", lista->nome);
        lista = lista->prox;
        printf("\n------------");
    }
    printf("\nNULL  -- fim da lista\n");
}

pessoa* buscar(pessoa *lista, char nomeP[15]) {
    while (lista != NULL) {
        if (strcmp(lista->nome,nomeP)==0){
            return lista;
        }
        lista = lista->prox;
    }
    return NULL;
}//fim do buscar

void removerPessoa(pessoa **lista, char nomeP[15]) {
    pessoa *temp = *lista, *anterior = NULL;

    while (temp != NULL && strcmp(temp->nome,nomeP)) {
        anterior = temp;
        temp = temp->prox;
    }//fim while

    if (temp == NULL) {
        printf("Nome %s não encontrado!\n", nomeP);
        return;
    }

    if (anterior == NULL) { // Remover primeiro nó
        *lista = temp->prox;
    } else {
        anterior->prox = temp->prox;
    }
    free(temp);
    printf("Pessoa %s removido com sucesso!\n", nomeP);
}


int main() {
    pessoa *lista = NULL;
    char x[15], y[15];

    insereInicio(&lista, "Maria");
    insereInicio(&lista, "Joao");
    insereFim(&lista, "Ana");

    imprimir(lista);

    printf("Digite uma pessoa p/ ir buscar: ");
    scanf("%s", &x);

    pessoa *busca = buscar(lista, x);
    if (busca != NULL)
        printf("Nome %s encontrado!\n", busca->nome);
    else
        printf("Nome não encontrado!\n");


    printf("Digite uma pessoa p/ ser excluida: ");
    scanf("%s", &y);

    removerPessoa(&lista, y);
    imprimir(lista);
    return 0;
}


