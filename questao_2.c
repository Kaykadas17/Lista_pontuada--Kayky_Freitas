#include <stdio.h>

int main() {
    int N, i, j;

    do {
        printf("Digite o valor de N (N >= 2): ");
        scanf("%d", &N);
    } while (N < 2);

    for (i = 1; i <= N; i++) {

        // Espaços para centralizar
        for (j = 1; j <= N - i; j++) {
            printf("  ");
        }

        // Parte crescente
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        // Parte decrescente
        for (j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}