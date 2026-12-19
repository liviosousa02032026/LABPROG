#include<stdio.h>
#include<string.h>

#define STR 50
int main(){

    char string[STR];
    puts("Digite a string:");
    fgets(string, STR, stdin);
    size_t pos = strcspn(string, "\n");
    if(string[pos] == '\n'){
        string[pos] = '\0';
    }else{
        int c;
        while((c = getchar()) != '\n' && c != EOF);
    }

    int soma = 0;
    for(int k = 0; string[k] != '\0'; k++){
        soma++;
    }

    printf("A string tem %d posições na memória.\n", soma);

    //maneira alternativa
    int tam = 0;
    while (string[tam] != '\0') {
        tam++;
    }

    printf("A string tem %d posições na memória.\n", tam);

    return 0;
}
