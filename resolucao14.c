#include <stdio.h>

void serieRicci(int n, long long termo1, long long termo2) {
    // Validação da entrada
    if (n <= 0) {
        printf("Nao ha termos para exibir.\n");
        return;
    }

    // Caso para exibir apenas o primeiro termo
    if (n >= 1) {
        printf("%lld ", termo1);
    }

    // Caso para exibir o segundo termo
    if (n >= 2) {
        printf("%lld ", termo2);
    }

    // Calcula e exibe os termos restantes a partir do terceiro
    if (n > 2) {
        long long proximoTermo;
        long long a = termo1;
        long long b = termo2;

        for (int i = 3; i <= n; i++) {
            proximoTermo = a + b;
            printf("%lld ", proximoTermo);
            a = b;
            b = proximoTermo;
        }
    }
    printf("\n");
}

int main() {
    int n;
    long long termo1, termo2;

    printf("Digite o numero de termos que voce quer ver na serie de Ricci: ");
    scanf("%d", &n);

    printf("Digite o primeiro termo da serie: ");
    scanf("%lld", &termo1);

    printf("Digite o segundo termo da serie: ");
    scanf("%lld", &termo2);

    serieRicci(n, termo1, termo2);

    return 0;
}
