#include <stdio.h>

int main() {
    int soma = 0;

    // O loop começa em 2, o primeiro número par, e incrementa de 2 em 2.
    for (int i = 2; i <= 500; i += 2) {
        soma += i;
    }

    printf("A soma dos valores pares entre 1 e 500 e: %d\n", soma);

    return 0;
}
