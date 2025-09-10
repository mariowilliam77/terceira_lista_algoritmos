#include <stdio.h>

int main() {
    long long numero_decimal;
    char array_hexadecimal[100]; // Armazena os dígitos hexadecimais
    int i = 0;

    printf("Digite um numero decimal inteiro: ");
    scanf("%lld", &numero_decimal);

    // Lida com o caso especial do 0
    if (numero_decimal == 0) {
        printf("Hexadecimal: 0\n");
        return 0;
    }

    // Algoritmo de divisões sucessivas por 16
    while (numero_decimal > 0) {
        int resto = numero_decimal % 16;

        // Converte o resto para o caractere hexadecimal
        if (resto < 10) {
            array_hexadecimal[i] = resto + '0'; // Converte 0-9 para '0'-'9'
        } else {
            array_hexadecimal[i] = resto + 'A' - 10; // Converte 10-15 para 'A'-'F'
        }

        numero_decimal = numero_decimal / 16;
        i++;
    }

    printf("Hexadecimal: ");
    // Imprime os dígitos na ordem inversa (do último para o primeiro)
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", array_hexadecimal[j]);
    }
    printf("\n");

    return 0;
}
