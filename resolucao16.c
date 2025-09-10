#include <stdio.h>
#include <stdbool.h> // Para usar o tipo booleano 'bool'

// Função para verificar se um número é primo
bool ehPrimo(int n) {
    // Casos especiais
    // Números menores ou iguais a 1 não são primos
    if (n <= 1) {
        return false;
    }
    // 2 é o único número primo par
    if (n == 2) {
        return true;
    }
    // Números pares maiores que 2 não são primos
    if (n % 2 == 0) {
        return false;
    }

    // A verificação começa a partir de 3 e pula de 2 em 2 (somente números ímpares)
    // porque já eliminamos os pares acima. A verificação vai até a raiz quadrada de n.
    // Isso otimiza o algoritmo, pois se um número tem um divisor maior que sua raiz quadrada,
    // ele também terá um divisor menor.
    for (int i = 3; i * i <= n; i = i + 2) {
        if (n % i == 0) {
            return false; // Se encontrar um divisor, não é primo
        }
    }

    // Se o loop terminar sem encontrar divisores, o número é primo
    return true;
}

int main() {
    int numero;

    // Solicita ao usuário para inserir um número
    printf("Digite um numero inteiro para verificar se eh primo: ");
    scanf("%d", &numero);

    // Chama a função e exibe o resultado
    if (ehPrimo(numero)) {
        printf("%d e um numero primo.\n", numero);
    } else {
        printf("%d nao e um numero primo.\n", numero);
    }

    return 0;
}
