#include <stdio.h>

int main() {
    char nome[20];
    float trabalhos = 0, nota, prova, media;

    //ENTRADAS

    printf("Digite o nome do aluno: ");
    scanf("%s", nome);

    for (int i = 1; i <= 5; i++) {
        printf("Digite a nota do trabalho %d (max 2.0): ", i);
        scanf("%f", &nota);
        trabalhos += nota;
    }

    printf("Digite a nota da prova (max 10.0): ");
    scanf("%f", &prova);

    media = (trabalhos + prova) / 2;

    // SAIDA
    
    printf("\nAluno: %s", nome);
    printf("\nMedia Geral: %.2f", media);

    if (media < 4.0)
        printf("\nSituacao: Reprovado\n");
    else if (media < 6.0)
        printf("\nSituacao: Recuperacao\n");
    else
        printf("\nSituacao: Aprovado\n");

    return 0;
}
