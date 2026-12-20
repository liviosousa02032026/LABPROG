#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define STR 50

char *alocarMemoria(const int);
void lerString(char *, int);

int main(){
    char *string_1, *string_2, *string_3 = NULL;
    
    string_1 = alocarMemoria(STR);
    string_2 = alocarMemoria(STR);
    string_3 = alocarMemoria(2 * STR);

    lerString(string_1, STR);
    lerString(string_2, STR);

    int k;
    for(k = 0; *(string_1 + k) != '\0'; k++){
        *(string_3 + k) = *(string_1 + k);
    }

    int i;
    for(i = 0; *(string_2 + i) != '\0'; i++){
        *(string_3 + k + i) = *(string_2 + i);
    }
    *(string_3 + k + i) = '\0';

    printf("%s\n%s\n%s\n", string_1, string_2, string_3);

    free(string_1);
    free(string_2);
    free(string_3);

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