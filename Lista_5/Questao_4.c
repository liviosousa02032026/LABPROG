#include<stdio.h>
#include<stdlib.h>

int *alocarMemoria(const int);
void lerVetor(int *const, const int);
void imprimirVetor(const int *const, const int);

int main(){
    
    int *vetor = NULL;
    int tamanho;
    
    puts("Qual o tamanho do vetor?");
    scanf("%d", &tamanho);

    vetor = alocarMemoria(tamanho);
    lerVetor(vetor, tamanho);
    imprimirVetor(vetor, tamanho);

    free(vetor);
    return 0;
}

int *alocarMemoria(const int tamanho){
    int *p = NULL;
    if(!(p = (int *) malloc(tamanho * sizeof(int)))){
        puts("Erro ao alocar memória.");
        exit(1);
    }
    return p;
}

void lerVetor(int *const p, const int tamanho){
    for(int k = 0; k < tamanho; k++){
        printf("Entre com elemento %d do vetor:", k + 1);
        scanf("%d", p + k);
    }
}

void imprimirVetor(const int *const p, const int tamanho){
    for(int k = 0; k < tamanho; k++){
        printf("[%p] - vetor[%d] = %d\n", p + k, k, *(p + k));
    }
}