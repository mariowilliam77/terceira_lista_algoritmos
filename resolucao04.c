#include <stdio.h>

int main() {
    int valor1, valor2;

    // Solicita o primeiro valor
    printf("Digite o primeiro valor: ");
    scanf("%d", &valor1);

    // Loop para garantir que o segundo valor seja maior que o primeiro
    do {
        printf("Digite o segundo valor (deve ser maior que o primeiro): ");
        scanf("%d", &valor2);

        if (valor2 <= valor1) {
            printf("Erro: O segundo valor deve ser maior que o primeiro. Tente novamente.\n");
        }
    } while (valor2 <= valor1);

    printf("Valores inseridos com sucesso: primeiro = %d, segundo = %d\n", valor1, valor2);

    return 0;
}
