#include <stdio.h>

int main() {
    int largura, i, j, espacos;

    do {
        printf("Digite a largura central do losango (impar): ");
        scanf("%d", &largura);
    } while (largura % 2 == 0 || largura < 1);

    // Parte superior
    for (i = 1; i <= largura; i += 2) {
        espacos = (largura - i) / 2;

        for (j = 1; j <= espacos; j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("X");

        printf("\n");
    }

    // Parte inferior
    for (i = largura - 2; i >= 1; i -= 2) {
        espacos = (largura - i) / 2;

        for (j = 1; j <= espacos; j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("X");

        printf("\n");
    }

    return 0;
}