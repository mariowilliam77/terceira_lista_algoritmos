#include <stdio.h>

int main() {
    int idade;
    int soma_idades = 0;
    int contador = 0;
    float media_idades;

    printf("Digite as idades das pessoas. Para encerrar, digite -1.\n");

    while (1) {
        printf("Idade: ");
        scanf("%d", &idade);

        if (idade == -1) {
            break; // Sai do loop quando o valor -1 é digitado
        }

        // Verifica se a idade é um valor válido (não negativo)
        if (idade >= 0) {
            soma_idades += idade;
            contador++;
        } else {
            printf("Idade invalida, digite um numero positivo.\n");
        }
    }

    if (contador > 0) {
        media_idades = (float)soma_idades / contador;
        printf("\nO total de idades lidas foi: %d\n", contador);
        printf("A idade media do grupo e: %.2f\n", media_idades);
    } else {
        printf("\nNenhuma idade valida foi inserida.\n");
    }

    return 0;
}
