#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Pessoa{
    char nome[15];
    struct Pessoa *prox;
}Pessoa;

typedef struct Pilha{
    Pessoa *topo;
}Pilha;

Pilha* criarPilha(){
    Pilha *novo = (Pilha*) malloc(sizeof(Pilha));
    novo->topo = NULL;
    return novo;
}

int pilhaVazia(Pilha *p){
    return (p->topo == NULL);
}

void push(Pilha *p, char nomeP[15]){
    Pessoa *novopes = (Pessoa*) malloc(sizeof(Pessoa));
    strcpy(novopes->nome, nomeP);
    novopes->prox = p->topo;
    p->topo = novopes;
}//fim do inserir

int pop(Pilha *p){
    if(pilhaVazia(p)){
        printf("\nPilha sem elementos p/ remover !!");
        return -1;
    }
    Pessoa *temp = p->topo;
    printf("\nO elemento removido: %s", temp->nome);
    p->topo = temp->prox;
    free(temp);
    return 0;
}

int peek(Pilha *p){
    if(pilhaVazia(p)){
       printf("\nPilha sem elementos p/ visualizar !!");
       return -1;
    }
    Pessoa *temp = p->topo;
    while(temp->prox != NULL){
        printf("\nO nome: %s", temp->nome);
        printf("\n-----------------");
        temp = temp->prox;
    }
    return 0;
}

main(){
    Pilha *p = criarPilha();

    push(p, "Maria");
    push(p, "Mariana");
    push(p, "Joao");

    peek(p);

    pop(p);

    peek(p);

}
