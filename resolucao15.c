#include <stdio.h>

void serieFetuccine(int n, long long termo1, long long termo2) {
    // Validação de entrada
    if (n <= 0) {
        printf("Nao ha termos para exibir.\n");
        return;
    }

    // Exibe os dois primeiros termos, que sao definidos pelo usuario
    if (n >= 1) {
        printf("%lld ", termo1);
    }
    if (n >= 2) {
        printf("%lld ", termo2);
    }

    long long proximoTermo;
    long long a = termo1;
    long long b = termo2;

    // Loop para calcular e exibir os termos restantes a partir do terceiro
    for (int i = 3; i <= n; i++) {
        // Se a posicao 'i' for impar, soma os dois termos anteriores
        if (i % 2 != 0) {
            proximoTermo = a + b;
        } else {
            // Se a posicao 'i' for par, subtrai os dois termos anteriores
            proximoTermo = a - b;
        }

        printf("%lld ", proximoTermo);

        // Atualiza 'a' e 'b' para a proxima iteracao
        a = b;
        b = proximoTermo;
    }
    printf("\n");
}

int main() {
    int n;
    long long termo1, termo2;

    printf("Digite o numero de termos que voce quer ver na serie de Fetuccine: ");
    scanf("%d", &n);

    printf("Digite o primeiro termo da serie: ");
    scanf("%lld", &termo1);

    printf("Digite o segundo termo da serie: ");
    scanf("%lld", &termo2);

    serieFetuccine(n, termo1, termo2);

    return 0;
}
