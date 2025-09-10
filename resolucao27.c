#include <stdio.h>

// Função para calcular a soma dos divisores próprios de um número
long long soma_divisores_proprios(int n) {
    // A soma sempre inclui o número 1
    long long soma = 1;

    // Itera de 2 até a metade do número para encontrar os divisores
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            soma += i;
        }
    }
    return soma;
}

// Função principal para verificar se os números são amigos
int main() {
    int num1, num2;
    long long soma1, soma2;

    printf("Digite o primeiro numero inteiro positivo: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero inteiro positivo: ");
    scanf("%d", &num2);

    // Validação básica para garantir que os números são positivos
    if (num1 <= 0 || num2 <= 0) {
        printf("Por favor, digite numeros inteiros positivos.\n");
        return 1;
    }

    // Calcula a soma dos divisores próprios de cada número
    soma1 = soma_divisores_proprios(num1);
    soma2 = soma_divisores_proprios(num2);

    // Verifica se os números são amigos
    if (soma1 == num2 && soma2 == num1) {
        printf("\nOs numeros %d e %d sao amigos.\n", num1, num2);
    } else {
        printf("\nOs numeros %d e %d NAO sao amigos.\n", num1, num2);
    }

    return 0;
}
