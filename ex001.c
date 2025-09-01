#include <stdio.h>

int main() {
    char nome[20];
    float salarioBruto, impostos, vale, salarioLiquido, emprestimo, salarioFinal;

    //ENTRADAS

    printf("Digite o nome do funcionario: ");
    scanf("%s", nome);

    printf("Digite o salario bruto: ");
    scanf("%f", &salarioBruto);

    printf("Digite o valor dos impostos: ");
    scanf("%f", &impostos);

    printf("Digite o valor do vale: ");
    scanf("%f", &vale);

    //PROCESSAMENTO

    salarioLiquido = salarioBruto - impostos - vale;

    if (salarioLiquido > 0)
        emprestimo = salarioLiquido * 0.3;
    else
        emprestimo = 0;

    salarioFinal = salarioLiquido + emprestimo;

    //SAIDA

    printf("\nSalario Bruto: R$ %.2f", salarioBruto);
    printf("\nImpostos: R$ %.2f", impostos);
    printf("\nVale: R$ %.2f", vale);
    printf("\nSalario Liquido: R$ %.2f", salarioLiquido);
    printf("\nValor do Emprestimo: R$ %.2f", emprestimo);
    printf("\nSalario Final: R$ %.2f\n", salarioFinal);

    return 0;
}
