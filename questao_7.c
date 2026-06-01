#include <stdio.h>

int main() {
    int N;
    int matriz[100][100];
    int topo, baixo, esquerda, direita;
    int i, j, num;
    int largura, temp;

    do {
        printf("Digite o valor de N (N >= 3): ");
        scanf("%d", &N);

        if (N < 3)
            printf("Valor invalido!\n");
    } while (N < 3);

    topo = 0;
    baixo = N - 1;
    esquerda = 0;
    direita = N - 1;
    num = 1;

    while (topo <= baixo && esquerda <= direita) {

        // Esquerda -> Direita
        for (j = esquerda; j <= direita; j++)
            matriz[topo][j] = num++;

        topo++;

        // Cima -> Baixo
        for (i = topo; i <= baixo; i++)
            matriz[i][direita] = num++;

        direita--;

        // Direita -> Esquerda
        if (topo <= baixo) {
            for (j = direita; j >= esquerda; j--)
                matriz[baixo][j] = num++;

            baixo--;
        }

        // Baixo -> Cima
        if (esquerda <= direita) {
            for (i = baixo; i >= topo; i--)
                matriz[i][esquerda] = num++;

            esquerda++;
        }
    }

    // Calcula largura do maior número (N²)
    temp = N * N;
    largura = 0;

    do {
        largura++;
        temp /= 10;
    } while (temp > 0);

    // Impressão da matriz
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%*d ", largura, matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}