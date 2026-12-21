// OBI 2021 - Fase 2 - Níveis 2 e Sênior (Turno B)
// Questão: Poligrama

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static char *lerLinha(FILE *f)
{
    size_t cap = 128;
    size_t len = 0;
    char *buf = malloc(cap);
    if (!buf) return NULL;
    int c = EOF;
    while ((c = fgetc(f)) != EOF) {
        if (c == '\n') {
            break;
        }
        if (c == '\r') {
            int prox = fgetc(f);
            if (prox != '\n' && prox != EOF)
                ungetc(prox, f);
            break;
        }
        if (len + 1 >= cap) {
            size_t novaCap = cap * 2;
            char *novo = realloc(buf, novaCap);
            if (!novo) {
                free(buf);
                return NULL;
            }
            buf = novo;
            cap = novaCap;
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
static int checarParte(char **partes, size_t numPartes, size_t tamParte)
{
    char *parte0 = malloc(tamParte);
    if (!parte0) return 0;
    for (size_t a = 1; a < numPartes; a++) {
        memcpy(parte0, partes[0], tamParte);
        size_t len0 = tamParte;
        for (size_t b = 0; b < tamParte; b++) {
            char alvo = partes[a][b];
            size_t idx = len0;
            for (size_t t = 0; t < len0; t++) {
                if (parte0[t] == alvo) {
                    idx = t;
                    break;
                }
            }
            if (idx == len0) {
                free(parte0);
                return 0;
            }
            if (idx + 1 < len0)
                memmove(parte0 + idx, parte0 + idx + 1, len0 - idx - 1);
            len0--;
        }
    }
    free(parte0);
    return 1;
}
int main()
{
    char *linhaN = lerLinha(stdin);
    if (!linhaN) return 0;
    long N = strtol(linhaN, NULL, 10);
    (void)N;
    free(linhaN);
    char *P = lerLinha(stdin);
    if (!P) return 0;
    size_t len = strlen(P);
    int erro = 0;
    for (size_t i = 0; i < len; i++) {
        size_t d = i + 1;
        if (len % d != 0 || d > len / 2)
            break;
        erro = 0;
        size_t numPartes = len / d;
        char **partes = malloc(numPartes * sizeof(*partes));
        if (!partes) {
            free(P);
            return 1;
        }
        int okMem = 1;
        for (size_t j = 0; j < numPartes; j++) {
            partes[j] = malloc(d);
            if (!partes[j]) {
                okMem = 0;
                numPartes = j;
                break;
            }
            memcpy(partes[j], P + j * d, d);
        }
        if (!okMem) {
            for (size_t j = 0; j < numPartes; j++) free(partes[j]);
            free(partes);
            free(P);
            return 1;
        }
        if (checarParte(partes, numPartes, d)) {
            fwrite(partes[0], 1, d, stdout);
            for (size_t j = 0; j < numPartes; j++) free(partes[j]);
            free(partes);
            break;
        }
        erro = 1;
        for (size_t j = 0; j < numPartes; j++) free(partes[j]);
        free(partes);
    }
    if (erro == 1) {
        printf("*");
    }
    free(P);
    return 0;
}