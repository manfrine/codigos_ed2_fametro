#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Pessoa{
    char nome[15];
    int idade;
    struct Pessoa *prox;
}pessoa;

pessoa* criarLista(char nomeP[15], int id){
    pessoa *novopes = (pessoa*) malloc(sizeof(pessoa));
    if(novopes == NULL){
        printf("\n ERRO de alocacao de memoria !!");
        exit(1); //encerra o programa
    }
    strcpy(novopes->nome, nomeP);
    novopes->idade = id;
    novopes->prox = NULL;
    return novopes;
}// fim do criar Lista

void inisereInicio(pessoa **lista, char nomeP[15], int id){
    pessoa *novaP = criarLista(nomeP, id);
    novaP->prox = *lista;
    *lista = novaP;
}

void insereFim(pessoa **lista, char nomeP[15], int id){
    pessoa *novaP = criarLista(nomeP, id);
    if(*lista == NULL){
        *lista = novaP;
    }else{
        pessoa *temp = *lista;
        while(temp->prox != NULL){
            temp = temp->prox;
        }
        temp->prox = novaP;
    }
}

void imprimirPessoa(pessoa *lista){
    while(lista != NULL){
        printf("\nO nome: %s", lista->nome);
        printf("\nA idade: %d", lista->idade);
        lista = lista->prox;
        printf("\n-------------");
    }
   // printf("\nNULL fim da lista\n");
}

pessoa* buscar(pessoa *lista, char nomeP[15]){
    while(lista != NULL){
        if(strcmp(lista->nome, nomeP)==0){
            return lista;
        }
        lista = lista->prox;
    }
    return NULL;
}//fim do buscar

main(){
    int a, b, c, d, idade;
    char n[15];
    pessoa *lista = NULL; //iniciando uma lista
    do{
      printf("\n##MENU ###");
      printf("\n1 - CADASTRAR");
      printf("\n2 - LISTAR");
      printf("\n3 - BUSCAR");
      printf("\nESCOLHA UMA OPCAO: ");
      scanf("%d", &b);
      switch(b){
        case 1:
            printf("\nMODULO DE CADASTRO");
            printf("\nDIGITE UM NOME: ");
            scanf("%s", &n);
            printf("\nDIGITE UMA IDADE: ");
            scanf("%d", &idade);
            insereFim(&lista, n, idade);
            printf("\nPESSOA CADASTRADA C/ SUCESSO!");
            break;
        case 2:
            printf("\n## LISTA DE PESSOAS ##");
            imprimirPessoa(lista);
            break;
        case 3:
            printf("\n## LOCALIZAR PESSOA ##");
             printf("\nDIGITE UM NOME P/ BUSCAR: ");
            scanf("%s", &n);
            pessoa *busca = buscar(lista, n);
            if(busca != NULL){
                printf("\nO nome: %s encontrado", busca->nome);
                printf("\nA idade: %d ", busca->idade);
            }else{
                printf("\nNome nao encontrado !!");
            }
            break;
      }//fim do switch

      printf("\n##DIGITE 1 P/ CONT. OU 0 P/ SAIR!!");
      scanf("%d", &a);
    }while(a!=0);
}


