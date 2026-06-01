#include <stdio.h>

int main() {
    int B, L, A;
    int i, j, espacos;

    // Leitura da base
    do {
        printf("Digite o valor da base B (impar e >= 3): ");
        scanf("%d", &B);

        if (B < 3 || B % 2 == 0)
            printf("Valor invalido!\n");
    } while (B < 3 || B % 2 == 0);

    // Leitura da largura do tronco
    do {
        printf("Digite a largura do tronco L (impar, >= 1 e <= B/2): ");
        scanf("%d", &L);

        if (L < 1 || L % 2 == 0 || L > B / 2)
            printf("Valor invalido!\n");
    } while (L < 1 || L % 2 == 0 || L > B / 2);

    // Leitura da altura do tronco
    do {
        printf("Digite a altura do tronco A (>= 2 e <= B/2): ");
        scanf("%d", &A);

        if (A < 2 || A > B / 2)
            printf("Valor invalido!\n");
    } while (A < 2 || A > B / 2);

    printf("\n");

    // Copa da árvore
    for (i = 1; i <= B; i += 2) {

        espacos = (B - i) / 2;

        for (j = 0; j < espacos; j++)
            printf(" ");

        for (j = 0; j < i; j++)
            printf("*");

        printf("\n");
    }

    // Tronco
    espacos = (B - L) / 2;

    for (i = 0; i < A; i++) {

        for (j = 0; j < espacos; j++)
            printf(" ");

        for (j = 0; j < L; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}