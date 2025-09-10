#include <stdio.h>
#include <math.h>

int main() {
    printf("Números de quatro dígitos com a característica de 3025:\n");

    for (int numero = 1000; numero <= 9999; numero++) {
        // Obter os dois primeiros dígitos (a parte esquerda)
        int parte_esquerda = numero / 100;

        // Obter os dois últimos dígitos (a parte direita)
        int parte_direita = numero % 100;

        // Calcular a soma das duas partes
        int soma_das_partes = parte_esquerda + parte_direita;

        // Calcular o quadrado da soma
        int quadrado_da_soma = soma_das_partes * soma_das_partes;

        // Verificar se o quadrado da soma é igual ao número original
        if (quadrado_da_soma == numero) {
            printf("%d\n", numero);
        }
    }

    return 0;
}
