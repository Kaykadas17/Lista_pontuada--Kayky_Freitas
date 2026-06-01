#include <stdio.h>

int main() {
    int altura, tipo;
    int i, j;

    printf("Digite a altura do triangulo: ");
    scanf("%d", &altura);

    printf("\nEscolha o tipo:\n");
    printf("1 - Preenchido\n");
    printf("2 - Vazado\n");
    printf("Opcao: ");
    scanf("%d", &tipo);

    printf("\n");

    if (tipo == 1) { // Triângulo preenchido

        for (i = 1; i <= altura; i++) {
            for (j = 1; j <= i; j++) {
                printf("*");
            }
            printf("\n");
        }

    } else if (tipo == 2) { // Triângulo vazado

        for (i = 1; i <= altura; i++) {

            if (i == 1) {
                printf("*");
            }
            else if (i == altura) {
                for (j = 1; j <= altura; j++) {
                    printf("*");
                }
            }
            else {
                printf("*");

                for (j = 1; j <= i - 2; j++) {
                    printf(" ");
                }

                printf("*");
            }

            printf("\n");
        }
    }

    return 0;
}