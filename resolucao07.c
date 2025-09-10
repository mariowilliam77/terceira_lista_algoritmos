#include <stdio.h>

int main() {
    float altura;
    float menor_altura = -1; // Usamos -1 para indicar que nenhuma altura válida foi lida ainda.

    printf("Digite as alturas das pessoas. Para encerrar, digite 0.\n");

    while (1) {
        printf("Altura: ");
        scanf("%f", &altura);

        // Se a entrada for 0, encerramos o programa.
        if (altura == 0) {
            break;
        }

        // Se for a primeira altura lida ou se a altura atual for menor que a menor_altura encontrada até agora.
        if (menor_altura == -1 || altura < menor_altura) {
            menor_altura = altura;
        }
    }

    if (menor_altura != -1) {
        printf("\nA menor altura do grupo e: %.2f\n", menor_altura);
    } else {
        printf("\nNenhuma altura valida foi inserida.\n");
    }

    return 0;
}
