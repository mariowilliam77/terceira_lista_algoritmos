#include <stdio.h>
#include <math.h> // Para usar a função sqrt()

int main() {
    int numero;
    int dezena1, dezena2;
    int somaDezenas;
    double raizQuadrada;

    // O loop vai de 1000 a 9999, que sao todos os numeros de 4 algarismos
    for (numero = 1000; numero <= 9999; numero++) {

        // Extrai a primeira dezena (dois primeiros digitos)
        dezena1 = numero / 100;

        // Extrai a segunda dezena (dois ultimos digitos)
        dezena2 = numero % 100;

        // Soma as duas dezenas
        somaDezenas = dezena1 + dezena2;

        // Calcula a raiz quadrada do numero original
        raizQuadrada = sqrt(numero);

        // Verifica se a raiz quadrada é um número inteiro (sem parte decimal)
        // e se a raiz quadrada é igual a soma das dezenas.
        // A comparação com um pequeno valor (0.0001) é usada para compensar
        // imprecisões de ponto flutuante.
        if (raizQuadrada == (int)raizQuadrada && raizQuadrada == somaDezenas) {
            printf("Numero: %d\n", numero);
            printf("  Dezenas: %d e %d\n", dezena1, dezena2);
            printf("  Soma das dezenas: %d\n", somaDezenas);
            printf("  Raiz quadrada: %.0f\n", raizQuadrada);
            printf("------------------------\n");
        }
    }

    return 0;
}
