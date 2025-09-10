#include <stdio.h>

void serieBergamacci(int n) {
    if (n <= 0) {
        printf("Nao ha termos para exibir.\n");
        return;
    }

    // Usamos um array para armazenar os termos
    long long termos[n];

    // Inicializamos os primeiros quatro termos conforme a sequencia dada
    for (int i = 0; i < 4 && i < n; i++) {
        termos[i] = 1;
        printf("%lld ", termos[i]);
    }

    // Se n for maior que 4, calculamos os termos restantes
    for (int i = 4; i < n; i++) {
        termos[i] = termos[i-1] + termos[i-2] + termos[i-3];
        printf("%lld ", termos[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Digite o numero de termos da serie que voce quer ver: ");
    scanf("%d", &n);

    serieBergamacci(n);

    return 0;
}
