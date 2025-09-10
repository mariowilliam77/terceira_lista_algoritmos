#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Digite um numero inteiro positivo (N): ");
    scanf("%d", &n);

    // Validação para garantir que N é um número positivo
    if (n <= 0) {
        printf("Por favor, digite um numero inteiro positivo.\n");
        return 1;
    }

    // Calcula o primeiro numero impar da sequencia
    // O primeiro impar = n^2 - (n-1)
    int primeiro_impar = (n * n) - (n - 1);

    // Calcula n^3 para comparacao final
    long long n_cubo = (long long)n * n * n;
    long long soma = 0;

    printf("\n%d^3 = ", n);

    // Loop para encontrar e imprimir os n impares consecutivos
    for (int i = 0; i < n; i++) {
        // Imprime o numero impar atual
        printf("%d", primeiro_impar);

        // Adiciona o numero impar a soma
        soma += primeiro_impar;

        // Se nao for o ultimo numero, imprime um sinal de "+"
        if (i < n - 1) {
            printf(" + ");
        }

        // Encontra o proximo numero impar
        primeiro_impar += 2;
    }

    // Imprime o resultado final
    printf(" = %lld\n", soma);

    // Verificação opcional para confirmar a propriedade
    if (soma == n_cubo) {
        printf("A soma esta correta. (Propriedade: %d^3 = %lld)\n", n, n_cubo);
    } else {
        printf("A soma nao corresponde a %d^3. Algo pode ter dado errado.\n", n);
    }

    return 0;
}
