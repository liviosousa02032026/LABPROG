#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define STR 50

char *alocarMemoria(const int);
void lerString(char *p, int);

int main(){
    
    char *string_1 = NULL;
    char caractere;

    string_1 = alocarMemoria(STR);

    lerString(string_1, STR);

    printf("Digite o caractere:");
    scanf("%c", &caractere);

    int som = 0;
    for(int k = 0; *(string_1 + k) != '\0'; k++){
        if(*(string_1 + k) == caractere){
            som++;
        }
    }

    printf("O caractere '%c' ocorre na string '%s' %d vezes.\n", caractere, string_1, som);

    return 0;
}

char *alocarMemoria(const int tamanho){
    char *p = NULL;
    if(!(p = (char *) malloc(tamanho * sizeof(char)))){
        puts("Erro ao alocar memória.");
        exit(1);
    }
    return p;
}

void lerString(char *p, int tamanho){
    printf("Entre com a string:");
    fgets(p, tamanho, stdin);
    size_t pos = strcspn(p, "\n");
    if(p[pos] == '\n'){
        p[pos] = '\0';
    }else{
        int ch;
        while((ch = getchar()) != '\n' && ch != EOF);
    }

}