#include <stdio.h>

// Função para calcular o MDC usando o algoritmo de Euclides
int mdc_euclides(int a, int b) {
    int resto;

    // O loop continua enquanto o resto da divisão não for zero
    while (b != 0) {
        resto = a % b;
        a = b;
        b = resto;
    }

    // O MDC é o valor de 'a' quando o resto (b) se torna zero
    return a;
}

int main() {
    int num1, num2;
    int resultado_mdc;

    printf("Digite o primeiro numero inteiro positivo: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero inteiro positivo: ");
    scanf("%d", &num2);

    // Validação para garantir que os números são positivos
    if (num1 <= 0 || num2 <= 0) {
        printf("Por favor, digite numeros inteiros positivos.\n");
        return 1;
    }

    // Calcula e imprime o MDC
    resultado_mdc = mdc_euclides(num1, num2);
    printf("\nO MDC de %d e %d eh: %d\n", num1, num2, resultado_mdc);

    return 0;
}
