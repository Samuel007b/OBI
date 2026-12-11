// OBI 2020 - Fase 1 - Níveis 1, 2 e Sênior (Turno A)
// Questão: Fissura Perigosa

#include <stdio.h>
#include <stdlib.h>
#define STAR (-1)
int main()
{
    int N, F;
    if (scanf("%d %d", &N, &F) != 2) {
        return 1;
    }
    int *matriz = malloc((size_t)N * N * sizeof(int));
    if (matriz == NULL) {
        return 1;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int c;
            do {
                c = getchar();
            } while (c == ' ' || c == '\n' || c == '\r' || c == '\t');
            matriz[i * N + j] = c - '0';
        }
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }
    if (F >= matriz[0]) {
        matriz[0] = STAR;
        int avancoA = 1;
        int avancoB = 1;
        while (1) {
            for (int i = 0; i < N; i++) {
                for (int j = 0; j < N; j++) {
                    if (matriz[i * N + j] == STAR) {
                        if (i + 1 < N && matriz[(i + 1) * N + j] != STAR && matriz[(i + 1) * N + j] <= F) {
                            matriz[(i + 1) * N + j] = STAR;
                            avancoB++;
                        }
                        if (i - 1 >= 0 && matriz[(i - 1) * N + j] != STAR && matriz[(i - 1) * N + j] <= F) {
                            matriz[(i - 1) * N + j] = STAR;
                            avancoB++;
                        }
                        if (j + 1 < N && matriz[i * N + j + 1] != STAR && matriz[i * N + j + 1] <= F) {
                            matriz[i * N + j + 1] = STAR;
                            avancoB++;
                        }
                        if (j - 1 >= 0 && matriz[i * N + j - 1] != STAR && matriz[i * N + j - 1] <= F) {
                            matriz[i * N + j - 1] = STAR;
                            avancoB++;
                        }
                    }
                }
            }
            if (avancoB > avancoA) {
                avancoA = avancoB;
            } else {
                break;
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i * N + j] == STAR) {
                putchar('*');
            } else {
                putchar('0' + matriz[i * N + j]);
            }
        }
        putchar('\n');
    }
    free(matriz);
    return 0;
}