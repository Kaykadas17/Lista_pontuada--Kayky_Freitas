#include <stdio.h>
#include <string.h>

#define TAM 300

char tela[TAM][TAM];

/* Desenha uma linha usando o algoritmo de Bresenham */
void linha(int x1, int y1, int x2, int y2) {
    int dx = (x2 > x1) ? x2 - x1 : x1 - x2;
    int dy = (y2 > y1) ? y2 - y1 : y1 - y2;

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    int err = dx - dy;

    while (1) {
        if (x1 >= 0 && x1 < TAM && y1 >= 0 && y1 < TAM)
            tela[y1][x1] = '*';

        if (x1 == x2 && y1 == y2)
            break;

        int e2 = 2 * err;

        if (e2 > -dy) {
            err -= dy;
            x1 += sx;
        }

        if (e2 < dx) {
            err += dx;
            y1 += sy;
        }
    }
}

/* Desenha uma estrela de seis pontas */
void estrela(int cx, int cy, int r) {

    int x[6], y[6];

    x[0] = cx;       y[0] = cy - r;
    x[1] = cx + r;   y[1] = cy - r/2;
    x[2] = cx + r;   y[2] = cy + r/2;
    x[3] = cx;       y[3] = cy + r;
    x[4] = cx - r;   y[4] = cy + r/2;
    x[5] = cx - r;   y[5] = cy - r/2;

    linha(x[0], y[0], x[2], y[2]);
    linha(x[2], y[2], x[4], y[4]);
    linha(x[4], y[4], x[0], y[0]);

    linha(x[5], y[5], x[1], y[1]);
    linha(x[1], y[1], x[3], y[3]);
    linha(x[3], y[3], x[5], y[5]);
}

/* Fractal recursivo */
void floco(int cx, int cy, int r, int nivel) {

    estrela(cx, cy, r);

    if (nivel == 1)
        return;

    int nr = r / 3;

    floco(cx,         cy - r,     nr, nivel - 1); // topo
    floco(cx + r,     cy - r/2,   nr, nivel - 1);
    floco(cx + r,     cy + r/2,   nr, nivel - 1);
    floco(cx,         cy + r,     nr, nivel - 1); // baixo
    floco(cx - r,     cy + r/2,   nr, nivel - 1);
    floco(cx - r,     cy - r/2,   nr, nivel - 1);
}

int main() {

    int N;
    int i, j;

    do {
        printf("Digite o nivel do fractal (1 a 3): ");
        scanf("%d", &N);

        if (N < 1 || N > 3)
            printf("Valor invalido!\n");

    } while (N < 1 || N > 3);

    for (i = 0; i < TAM; i++)
        for (j = 0; j < TAM; j++)
            tela[i][j] = ' ';

    int raio;

    if (N == 1)
        raio = 40;
    else if (N == 2)
        raio = 60;
    else
        raio = 90;

    floco(TAM/2, TAM/2, raio, N);

    int minL = TAM, maxL = 0;
    int minC = TAM, maxC = 0;

    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            if (tela[i][j] == '*') {
                if (i < minL) minL = i;
                if (i > maxL) maxL = i;
                if (j < minC) minC = j;
                if (j > maxC) maxC = j;
            }
        }
    }

    for (i = minL; i <= maxL; i++) {
        for (j = minC; j <= maxC; j++)
            putchar(tela[i][j]);
        putchar('\n');
    }

    return 0;
}