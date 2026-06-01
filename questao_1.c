#include <stdio.h>

int main() {
    int altura, tipo;
    int i, j;

    printf("Informe a altura do quadrado: ");
    scanf("%d", &altura);

    printf("\nEscolha o tipo:\n");
    printf("1 - Preenchido\n");
    printf("2 - Vazado\n");
    printf("Opcao: ");
    scanf("%d", &tipo);

    printf("\n");

    for (i = 0; i < altura; i++) {
        for (j = 0; j < altura; j++) {

            if (tipo == 1) { // preenchido
                printf("*");
            }
            else if (tipo == 2) { // vazado
                if (i == 0 || i == altura - 1 ||
                    j == 0 || j == altura - 1)
                    printf("*");
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}