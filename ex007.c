#include <stdio.h>

int main() {

    int inicio, fim;

    //ENTRADAS 
    
    printf("Digite o valor inicial: ");
    scanf("%d", &inicio);
    printf("Digite o valor final: ");
    scanf("%d", &fim);


    //PROCESSAMENTO , SAIDA 
    
    for (int i = inicio; i <= fim; i++) {
        if (i % 2 == 0)
            printf("%d - PAR\n", i);
        else
            printf("%d - IMPAR\n", i);
    }

    return 0;
}