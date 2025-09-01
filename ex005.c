#include <stdio.h>

int main() {
    int a, b, c;

    //ENTRADA

    printf("Digite tres valores: ");
    scanf("%d %d %d", &a, &b, &c);

    //PROCESSAMENTO , SAIDA
    if (a >= b && a >= c)
        printf("\nMaior valor: %d", a);
    else if (b >= a && b >= c)
        printf("\nMaior valor: %d", b);
    else
        printf("\nMaior valor: %d", c);

    return 0;
}
