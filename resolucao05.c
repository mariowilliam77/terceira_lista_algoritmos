#include <stdio.h>

int main() {
    int idade;
    int soma_idades = 0;
    float media_idades;

    printf("Digite a idade de 20 pessoas:\n");

    for (int i = 1; i <= 20; i++) {
        printf("Pessoa %d: ", i);
        scanf("%d", &idade);
        soma_idades += idade;
    }

    media_idades = (float)soma_idades / 20;

    printf("\nA idade media do grupo e: %.2f\n", media_idades);

    return 0;
}
