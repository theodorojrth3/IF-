
#include <stdio.h>

int main() {


    int dia;

    //ENTRADAS 

    printf("Digite um numero de 1 a 7: ");
    scanf("%d", &dia);

    //PROCESSAMENTO

    if (dia == 1) printf("Domingo\n");
    else if (dia == 2)
     printf("\nSegunda-feira");
    else if (dia == 3) 
    printf("\nTerca-feira");
    else if (dia == 4) 
    printf("\nQuarta-feira");
    else if (dia == 5) 
    printf("\nQuinta-feira");
    else if (dia == 6) 
    printf("\nSexta-feira");
    else if (dia == 7) 
    printf("\nSabado");
    else printf("\nNumero invalido!");

    return 0;
}
