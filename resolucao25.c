#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

int main() {
    char hexadecimal[100]; // String para armazenar o número hexadecimal
    long long decimal = 0;
    int potencia = 0;

    printf("Digite um numero hexadecimal: ");
    scanf("%s", hexadecimal);

    // Obtém o tamanho da string e converte para maiúsculas para facilitar a verificação
    int tamanho = strlen(hexadecimal);
    for (int i = 0; i < tamanho; i++) {
        hexadecimal[i] = toupper(hexadecimal[i]);
    }

    // Percorre a string de trás para frente
    for (int i = tamanho - 1; i >= 0; i--) {
        int valor_digito;

        if (hexadecimal[i] >= '0' && hexadecimal[i] <= '9') {
            valor_digito = hexadecimal[i] - '0';
        } else if (hexadecimal[i] >= 'A' && hexadecimal[i] <= 'F') {
            valor_digito = hexadecimal[i] - 'A' + 10;
        } else {
            printf("Erro: Caracter invalido encontrado no numero hexadecimal.\n");
            return 1;
        }

        // Adiciona ao valor decimal o dígito multiplicado pela potência de 16
        decimal += valor_digito * pow(16, potencia);

        // Incrementa a potência para a próxima posição
        potencia++;
    }

    printf("Decimal: %lld\n", decimal);

    return 0;
}
