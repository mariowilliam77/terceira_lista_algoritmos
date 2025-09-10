#include <stdio.h>

int main() {
    float nota;
    int aprovados = 0;

    printf("Digite a nota final de 50 alunos.\n");

    for (int i = 1; i <= 50; i++) {
        printf("Aluno %d - Nota: ", i);
        scanf("%f", &nota);

        // Verifica se a nota é maior ou igual a 6 para considerar o aluno aprovado
        if (nota >= 6.0) {
            aprovados++;
        }
    }

    printf("\nO total de alunos aprovados e: %d\n", aprovados);

    return 0;
}
