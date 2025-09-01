#include <stdio.h>

int main() {
    int n, i;

    //ENTRADA

    printf("Digite a tabuada: ");
    scanf("%d", &n);

    //PROCESSAMENTO , SAIDA
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);

    return 0;
    
}