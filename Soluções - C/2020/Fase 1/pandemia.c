// OBI 2020 - Fase 1 - Níveis 1 e 2 (Turno A)
// Questão: Pandemia

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static char *read_line(void) {
    size_t cap = 256, len = 0;
    char *buf = malloc(cap);
    if (!buf) return NULL;
    int c;
    while ((c = getchar()) != EOF && c != '\n') {
        if (len + 1 >= cap) {
            cap *= 2;
            char *tmp = realloc(buf, cap);
            if (!tmp) { free(buf); return NULL; }
            buf = tmp;
        }
        buf[len++] = (char)c;
    }
    if (c == EOF && len == 0) {
        free(buf);
        return NULL;
    }
    buf[len] = '\0';
    return buf;
}
static int *parse_ints(const char *s, int *n) {
    int cap = 8, cnt = 0;
    int *v = malloc(cap * sizeof(int));
    const char *p = s;
    char *end;
    while (1) {
        long x = strtol(p, &end, 10);
        if (end == p) break;
        if (cnt == cap) {
            cap *= 2;
            v = realloc(v, cap * sizeof(int));
        }
        v[cnt++] = (int)x;
        p = end;
    }
    *n = cnt;
    return v;
}
static int contains(const int *arr, int len, int value) {
    for (int i = 0; i < len; i++) {
        if (arr[i] == value) return 1;
    }
    return 0;
}
int main()
{
    int N, M, I, R;
    char *line;
    int tmpCnt;
    int *tmp;
    line = read_line();
    tmp = parse_ints(line, &tmpCnt);
    N = tmp[0];
    M = tmp[1];
    free(tmp);
    free(line);
    line = read_line();
    tmp = parse_ints(line, &tmpCnt);
    I = tmp[0];
    R = tmp[1];
    free(tmp);
    free(line);
    int **reunioes = malloc(M * sizeof(int *));
    int *tam = malloc(M * sizeof(int));
    for (int i = 0; i < M; i++) {
        line = read_line();
        int cnt;
        int *v = parse_ints(line, &cnt);
        free(line);
        if (cnt > 0) {
            tam[i] = cnt - 1;
            reunioes[i] = malloc((cnt > 1 ? cnt - 1 : 1) * sizeof(int));
            for (int j = 1; j < cnt; j++) {
                reunioes[i][j - 1] = v[j];
            }
        } else {
            tam[i] = 0;
            reunioes[i] = malloc(sizeof(int));
        }
        free(v);
    }
    int capAmigos = 16;
    int cntAmigos = 1;
    int *amigosInfec = malloc(capAmigos * sizeof(int));
    amigosInfec[0] = I;
    for (int i = R - 1; i < M; i++) {
        for (int j = 0; j < tam[i]; j++) {
            if (contains(amigosInfec, cntAmigos, reunioes[i][j])) {
                for (int k = 0; k < tam[i]; k++) {
                    if (!contains(amigosInfec, cntAmigos, reunioes[i][k])) {
                        if (cntAmigos == capAmigos) {
                            capAmigos *= 2;
                            amigosInfec = realloc(amigosInfec, capAmigos * sizeof(int));
                        }
                        amigosInfec[cntAmigos++] = reunioes[i][k];
                    }
                }
                break;
            }
        }
        if (cntAmigos == N) break;
    }
    printf("%d\n", cntAmigos);
    for (int i = 0; i < M; i++) free(reunioes[i]);
    free(reunioes);
    free(tam);
    free(amigosInfec);
    return 0;
}