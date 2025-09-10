#include <stdio.h>
#include <stdlib.h>

int main() {
    long long numero_decimal;
    int array_octal[100]; // Tamanho suficiente para armazenar os dígitos octais
    int i = 0;

    printf("Digite um numero decimal inteiro: ");
    scanf("%lld", &numero_decimal);

    // Lida com o caso especial do 0
    if (numero_decimal == 0) {
        printf("Octal: 0\n");
        return 0;
    }

    // Lida com numeros negativos (opcional)
    long long numero_positivo = numero_decimal;
    if (numero_decimal < 0) {
        printf("Nota: O numero negativo sera convertido como seu equivalente positivo.\n");
        numero_positivo = -numero_decimal;
    }

    // Algoritmo de divisoes sucessivas por 8
    while (numero_positivo > 0) {
        array_octal[i] = numero_positivo % 8;
        numero_positivo = numero_positivo / 8;
        i++;
    }

    printf("Octal: ");
    // Imprime os dígitos na ordem inversa (do último para o primeiro)
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", array_octal[j]);
    }
    printf("\n");

    return 0;
}
