#include <stdio.h>
#include <stdlib.h> // Para a função abs()

int main() {
    long long numero_decimal;
    int array_binario[64]; // Tamanho suficiente para um long long
    int i = 0;

    printf("Digite um numero decimal inteiro: ");
    scanf("%lld", &numero_decimal);

    // Lida com o caso especial do 0
    if (numero_decimal == 0) {
        printf("Binario: 0\n");
        return 0;
    }

    // Lida com numeros negativos (opcional)
    long long numero_positivo = numero_decimal;
    if (numero_decimal < 0) {
        printf("Nota: O numero negativo sera convertido como seu equivalente positivo.\n");
        numero_positivo = -numero_decimal;
    }

    // Algoritmo de divisoes sucessivas
    while (numero_positivo > 0) {
        array_binario[i] = numero_positivo % 2;
        numero_positivo = numero_positivo / 2;
        i++;
    }

    printf("Binario: ");
    // Imprime os bits na ordem inversa (de tras para frente)
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", array_binario[j]);
    }
    printf("\n");

    return 0;
}
