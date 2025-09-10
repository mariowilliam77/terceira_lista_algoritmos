#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    char octal[100]; // String para armazenar o número octal
    long long decimal = 0;
    int potencia = 0;

    printf("Digite um numero octal: ");
    scanf("%s", octal);

    // Obtém o tamanho da string octal
    int tamanho = strlen(octal);

    // Percorre a string de trás para frente
    for (int i = tamanho - 1; i >= 0; i--) {
        // Converte o caractere do dígito para seu valor numérico
        int digito = octal[i] - '0';

        // Verifica se o dígito é válido (entre 0 e 7)
        if (digito < 0 || digito > 7) {
            printf("Erro: O numero digitado nao eh um numero octal valido.\n");
            return 1;
        }

        // Adiciona ao valor decimal o dígito multiplicado pela potência de 8
        decimal += digito * pow(8, potencia);

        // Incrementa a potência para a próxima posição
        potencia++;
    }

    printf("Decimal: %lld\n", decimal);

    return 0;
}
