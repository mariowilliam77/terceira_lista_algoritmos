#include <stdio.h>

int main() {
    char sexo;
    float altura;
    float soma_alturas_mulheres = 0.0;
    int contador_mulheres = 0;

    printf("Digite o sexo (m/f) e a altura de 50 pessoas.\n");

    for (int i = 1; i <= 50; i++) {
        printf("Pessoa %d - Sexo (m/f): ", i);
        scanf(" %c", &sexo); // O espaço antes do %c ignora espaços em branco e quebras de linha

        printf("Pessoa %d - Altura: ", i);
        scanf("%f", &altura);

        // Verifica se o sexo é feminino (f)
        if (sexo == 'f' || sexo == 'F') {
            soma_alturas_mulheres += altura;
            contador_mulheres++;
        }
    }

    if (contador_mulheres > 0) {
        float media_alturas_mulheres = soma_alturas_mulheres / contador_mulheres;
        printf("\nA altura media das mulheres e: %.2f\n", media_alturas_mulheres);
    } else {
        printf("\nNenhuma mulher foi inserida nos dados.\n");
    }

    return 0;
}
