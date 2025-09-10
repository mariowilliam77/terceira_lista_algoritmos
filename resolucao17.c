#include <stdio.h>

// Função para verificar se um número é perfeito
int ehPerfeito(int n) {
    int somaDivisores = 0;

    // Um número perfeito deve ser positivo.
    if (n <= 0) {
        return 0; // 0 indica que não é um número perfeito
    }

    // Loop para encontrar os divisores e somá-los
    // A verificação vai de 1 até n/2.
    // Não precisamos ir além da metade do número, pois nenhum divisor
    // pode ser maior que a sua metade (exceto o próprio número, que não
    // é contado).
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            somaDivisores += i;
        }
    }

    // Verifica se a soma dos divisores é igual ao próprio número
    if (somaDivisores == n) {
        return 1; // 1 indica que é um número perfeito
    } else {
        return 0; // 0 indica que não é um número perfeito
    }
}

int main() {
    int numero;

    // Solicita ao usuário que insira um número
    printf("Digite um numero inteiro para verificar se eh perfeito: ");
    scanf("%d", &numero);

    // Chama a função e exibe o resultado
    if (ehPerfeito(numero)) {
        printf("%d e um numero perfeito.\n", numero);
    } else {
        printf("%d nao e um numero perfeito.\n", numero);
    }

    return 0;
}
