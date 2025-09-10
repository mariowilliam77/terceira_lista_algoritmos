#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    char binario[65]; // String para armazenar o número binário, com espaço para o caractere nulo ('\0')
    long long decimal = 0;
    int potencia = 0;

    printf("Digite um numero binario: ");
    scanf("%s", binario);

    // Obtém o tamanho da string binária
    int tamanho = strlen(binario);

    // Percorre a string de trás para frente
    for (int i = tamanho - 1; i >= 0; i--) {
        if (binario[i] == '1') {
            // Se o dígito for '1', adicione 2^potencia ao total
            decimal += pow(2, potencia);
        }
        // Incrementa a potência para a próxima posição
        potencia++;
    }

    printf("Decimal: %lld\n", decimal);

    return 0;
}
