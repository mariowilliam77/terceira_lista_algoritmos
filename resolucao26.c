#include <stdio.h>

int main() {
    int num1, num2;
    int produto = 0;

    // Solicita os dois números inteiros positivos
    printf("Digite o primeiro numero inteiro positivo: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero inteiro positivo: ");
    scanf("%d", &num2);

    // Verifica se os números são positivos
    if (num1 < 0 || num2 < 0) {
        printf("Erro: Por favor, digite numeros inteiros positivos.\n");
        return 1;
    }

    // Algoritmo da multiplicacao russa
    printf("\nPassos da multiplicacao:\n");
    printf("----------------------------------------\n");
    printf("| Coluna 1 (Divide por 2) | Coluna 2 (Dobra) |\n");
    printf("----------------------------------------\n");

    while (num1 > 0) {
        printf("| %-23d | %-16d |\n", num1, num2);

        // Verifica se o numero na primeira coluna e impar
        if (num1 % 2 != 0) {
            produto += num2;
        }

        // Divide o primeiro numero por 2 e dobra o segundo
        num1 = num1 / 2;
        num2 = num2 * 2;
    }

    printf("----------------------------------------\n");
    printf("A soma dos numeros da segunda coluna, que correspondem a numeros impares da primeira coluna, eh o produto final.\n");
    printf("Produto final: %d\n", produto);

    return 0;
}
