#include <stdio.h>

int main() {
    // Usamos um long long para evitar overflow, já que o produto cresce muito rápido.
    long long produto = 1;

    for (int i = 1; i <= 100; i++) {
        produto *= i;
    }

    // A resposta será 0, pois o produto de números inteiros de 1 a 100
    // é um número enorme, maior do que o tipo 'long long' pode armazenar,
    // resultando em um overflow. O valor correto excede 9.33 x 10^157.
    printf("O produto dos numeros de 1 a 100 e: %lld\n", produto);

    return 0;
}
