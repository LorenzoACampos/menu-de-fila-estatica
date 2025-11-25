#include <stdio.h>
#include <stdlib.h>

#define max 10

typedef struct{
    int itens[max];
    int inicio;
    int fim;
    int quantidade;
}filaestatica;


void inicializarfila(filaestatica *f);
int filavazia(filaestatica *f);
int filacheia(filaestatica *f);
void enfileirar(filaestatica *f, int valor);
void desenfileirar(filaestatica *f); 
void mostrafila(filaestatica *f);    
void encontrarElemento(filaestatica *f, int valor);

int main(){
    filaestatica minhafila;
    int opcao;
    int valor;

    inicializarfila(&minhafila);
    
    do{
        printf("\n\n===menu da fila===\n");
        printf("1. Enfileirar elemento\n");
        printf("2. Desenfileirar elemento\n");
        printf("3. Mostrar conteudo da fila\n");
        printf("4. Encontrar elemento na fila\n");
        printf("0. Sair\n");
        printf("========================= \n");
        printf("Escolha uma opcao: ");

        scanf("%d", &opcao);
        
        switch (opcao){
            case 1:
                printf("digite o valor que quer infileirar:");
                scanf("%d", &valor);
                enfileirar(&minhafila, valor);
                break;

            case 2:
                
                desenfileirar(&minhafila);
                break;
                
            case 3:
             
                mostrafila(&minhafila);
                break;

            case 4:
                if(filavazia(&minhafila)){
                    printf("nao tem nada pra procurar ta vazia\n");
                }else {
                    printf("digite o valor que quer procurar:");
                    scanf("%d",&valor);
                    encontrarElemento(&minhafila, valor);
                }
                break; 

           
            case 0:
                printf("\nsaindo do programa\n");
                break;

          
            default:
                printf("\nopcao invalida\n");
                break;
        
        } 
        
    } while (opcao != 0);
    
    return 0;
}

void inicializarfila(filaestatica *f){
    f->inicio = 0;
    f -> fim = 0;
    f -> quantidade = 0;
}

int filavazia(filaestatica *f){
    return(f-> quantidade ==0);
}

int filacheia(filaestatica *f){
    return(f->quantidade == max);
}

void enfileirar(filaestatica*f, int valor) {
    if (filacheia(f)) {
        printf("\nERRO: A fila esta cheia! Nao foi possivel adicionar %d.\n", valor);
        return;
    }
    
    f->itens[f->fim] = valor;
    f->fim = (f->fim + 1) % max;
    f->quantidade++;
    printf("\nSUCESSO: Valor %d enfileirado.\n", valor);
}


void desenfileirar(filaestatica *f) { 
    if(filavazia(f)){
        printf("erro fila vazia nao tem oq tirar\n"); 
        return;
    }

    int valorremovido = f->itens[f->inicio];
    f -> inicio=(f-> inicio +1) % max;
    f->quantidade--;

    printf("\nsucesso valor %d removido\n", valorremovido);
}


void mostrafila(filaestatica *f){
    if(filavazia(f)){
        printf("\n fila vazia\n");
        return;
    }
    printf("-conteudo da fila-(inicio ao fim)\n");
    
    int i = f->inicio;
    int count;
    
    for(count = 0; count < f->quantidade; count++){
        printf("[%d] ", f->itens[i]);
       
        i = (i + 1) % max; 
    }
    
    printf("\n-\n");
}

void encontrarElemento(filaestatica *f, int valor){
    int i = f->inicio;
    int count;
    int posicao = 1;
    
    for(count = 0; count < f->quantidade; count++){
        if(f->itens[i] == valor){
            printf("\nvalor: %d encontrado na posicao %d da fila\n", valor, posicao);
            return; 
        }
        
       
        i = (i + 1) % max;
        posicao++;
    }
    
   
    printf("\nINFO: Valor %d nao encontrado na fila.\n", valor);
}