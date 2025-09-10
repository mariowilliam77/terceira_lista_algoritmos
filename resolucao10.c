#include <stdio.h>

int main() {
    int numero, reverso = 0, resto;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    // O loop continua até que o número se torne 0
    while (numero != 0) {
        // Pega o último dígito do número
        resto = numero % 10;

        // Adiciona o dígito ao número reverso, multiplicando por 10 para criar a nova casa decimal
        reverso = reverso * 10 + resto;

        // Remove o último dígito do número original
        numero /= 10;
    }

    printf("O numero na ordem inversa e: %d\n", reverso);

    return 0;
}
