#include <stdio.h>

int main() {
    char nome[20], raca[20];

    //ENTRADA

    printf("Digite o nome do Pet: ");
    scanf("%s", nome);
    printf("Digite a raca do Pet: ");
    scanf("%s", raca);

    //PROCESSAMENTO , SAIDA
    for (int i = 1; i <= 15; i++) {
        printf("%d - O Pet %s e um %s\n", i, nome, raca);
    }

    return 0;
