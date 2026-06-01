#include <stdio.h>

int main() {
    int altura, i, j;
    long long valor;

    printf("Digite a altura do Triangulo de Pascal: ");
    scanf("%d", &altura);

    for (i = 0; i < altura; i++) {

        // Espaços para centralizar
        for (j = 0; j < altura - i - 1; j++) {
            printf("   ");
        }

        valor = 1;

        for (j = 0; j <= i; j++) {
            printf("%6lld", valor);

            // Calcula o próximo valor da linha
            valor = valor * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}