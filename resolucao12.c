#include <stdio.h>

void fibonacci(int n) {
    // Caso base para 0 ou 1 termo
    if (n <= 0) {
        printf("Nao ha termos para exibir.\n");
        return;
    }
    if (n >= 1) {
        printf("1 ");
    }
    if (n >= 2) {
        printf("1 ");
    }

    // A partir do terceiro termo
    if (n > 2) {
        long long a = 1;
        long long b = 1;
        long long proximoTermo;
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
    printf("Digite o numero de termos da serie de Fibonacci que voce quer ver: ");
    scanf("%d", &n);

    fibonacci(n);

    return 0;
}
