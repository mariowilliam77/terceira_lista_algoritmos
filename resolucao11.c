#include <stdio.h>

// Função para calcular o fatorial de um número N
long long calcularFatorial(int n) {
    // Caso base: O fatorial de 0 é 1
    if (n == 0) {
        return 1;
    }

    // Se o número for negativo, o fatorial não é definido para inteiros não negativos.
    // Retornamos 0 ou -1 para indicar um erro, dependendo da necessidade.
    // Aqui, vamos retornar -1 para indicar um valor inválido.
    if (n < 0) {
        return -1;
    }

    // Variável para armazenar o resultado do fatorial
    long long resultado = 1;

    // Loop para multiplicar os números de 1 a N
    for (int i = 1; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int numero;
    long long fatorial;

    // Solicita ao usuário que insira um número
    printf("Digite um numero inteiro nao negativo para calcular o fatorial: ");
    scanf("%d", &numero);

    // Chama a função para calcular o fatorial
    fatorial = calcularFatorial(numero);

    // Verifica o resultado e exibe a mensagem apropriada
    if (fatorial == -1) {
        printf("Nao e possivel calcular o fatorial de um numero negativo.\n");
    } else {
        printf("O fatorial de %d e %lld\n", numero, fatorial);
    }

    return 0;
}
