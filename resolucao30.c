#include <stdio.h>

int main() {
    int n;
    int produto;
    int i;

    printf("Digite um numero inteiro para verificar se eh triangular: ");
    scanf("%d", &n);

    // Validação para garantir que o número é positivo
    if (n <= 0) {
        printf("Por favor, digite um numero inteiro positivo.\n");
        return 1;
    }

    // Loop para testar produtos de tres numeros consecutivos
    for (i = 1; ; i++) {
        produto = i * (i + 1) * (i + 2);

        // Se o produto for igual a n, e triangular
        if (produto == n) {
            printf("\nO numero %d E triangular, pois %d x %d x %d = %d.\n", n, i, i + 1, i + 2, n);
            return 0; // Encerra o programa com sucesso
        }

        // Se o produto for maior que n, o numero nao pode ser triangular
        if (produto > n) {
            printf("\nO numero %d NAO eh triangular.\n", n);
            return 0; // Encerra o programa
        }
    }

    return 0;
}
