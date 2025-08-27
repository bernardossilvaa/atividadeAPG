#include <stdio.h>

int main() {
    char turma[20];
    char nome[50];
    char matricula[20];
    float altura, massa;

    printf("Digite o codigo da turma: ");
    scanf("%s", turma);

    printf("Digite o seu nome completo: ");
    getchar();
    fgets(nome, sizeof(nome), stdin);

    printf("Digite a sua matricula: ");
    scanf("%s", matricula);

    printf("Digite a sua altura (em metros): ");
    scanf("%f", &altura);

    printf("Digite a sua massa corporal (em kg): ");
    scanf("%f", &massa);


    printf("\n--- Informacoes do Aluno ---\n");
    printf("Disciplina: Algoritmos e Programacao Estruturada\n");
    printf("Turma: %s\n", turma);
    printf("Nome: %s", nome);
    printf("Matricula: %s\n", matricula);
    printf("Altura: %.2f m\n", altura);
    printf("Massa corporal: %.2f kg\n", massa);

    return 0;
}
