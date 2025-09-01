#include <stdio.h>

int main() {
    int cargo;
    float salario, bonus = 0;


    //ENTRADAS 

    printf("Escolha o cargo:\n");
    printf("1 - Entregador\n");
    printf("2 - Vendedor\n");
    printf("3 - Supervisor\n");
    printf("4 - Gerente\n");
    printf("5 - Dono\n");
    printf("Digite a opcao: ");
    scanf("%d", &cargo);

    printf("Digite o salario: ");
    scanf("%f", &salario);

    // PROCESSAMENTO

    if (cargo == 1 && salario <= 1500)
        bonus = salario * 0.10;
    else if (cargo == 2 && salario <= 3800)
        bonus = salario * 0.08;
    else if (cargo == 3 && salario <= 5500)
        bonus = salario * 0.06;
    else if (cargo == 4 && salario <= 8700)
        bonus = salario * 0.05;
    else if (cargo == 5 && salario <= 15000)
        bonus = salario * 0.03;
    else
        printf("Cargo ou salario fora da tabela!\n");

    //SAIDA

    printf("Bonus de Natal: R$ %.2f\n", bonus);

    return 0;
}
