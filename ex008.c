#include <stdio.h>

int main() {
    int inicio, fim, soma = 0, qtd = 0;
    float media;

    // ENTRADA 
    printf("Digite o valor inicial: ");
    scanf("%d", &inicio);
    printf("Digite o valor final: ");
    scanf("%d", &fim);

    //PROCESSAMENTO 

    for (int i = inicio + 1; i < fim; i++) {
        printf("%d ", i);
        soma += i;
        qtd++;
    }

    if (qtd > 0) {
        media = (float) soma / qtd;
    } else {
        media = 0;
    }

    //SAIDA

    printf("\nQuantidade de numeros: %d", qtd);
    printf("\nSomatoria: %d", soma);
    printf("\nMedia: %.2f\n", media);

    return 0;
}