#include<stdio.h>
#include<string.h>

#define STR 50

int main(){
    char string_1[STR];
    char string_2[STR];

    puts("Entre com a string 1:");
    fgets(string_1, STR, stdin);
    size_t pos = strcspn(string_1, "\n");
    if(string_1[pos] == '\n'){
        string_1[pos] = '\0';
    }else{
        int c;
        while((c = getchar()) != '\n' && c != EOF);
    }

    for(int k = 0; *(string_1 + k) != '\0'; k++){
        *(string_2 + k) = *(string_1 + k);
    }

    printf("String 1: %s. String 2: %s.\n", string_1, string_2);


    return 0;
}