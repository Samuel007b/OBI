// OBI 2020 - Fase 1 - Nível Sênior (Turno A)
// Questão: Paciente Zero

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    int *data;
    size_t len;
    size_t cap;
} IntVec;
static void vec_push(IntVec *v, int x)
{
    if (v->len == v->cap) {
        size_t new_cap = (v->cap == 0) ? 8 : v->cap * 2;
        int *tmp = realloc(v->data, new_cap * sizeof(int));
        if (tmp == NULL) {
            fprintf(stderr, "Erro: memoria insuficiente\n");
            exit(EXIT_FAILURE);
        }
        v->data = tmp;
        v->cap = new_cap;
    }
    v->data[v->len++] = x;
}
static void vec_free(IntVec *v)
{
    free(v->data);
    v->data = NULL;
    v->len = 0;
    v->cap = 0;
}
static char *read_line(void)
{
    size_t cap = 256;
    size_t len = 0;
    int c;
    char *buf = malloc(cap);
    if (buf == NULL) {
        fprintf(stderr, "Erro: memoria insuficiente\n");
        exit(EXIT_FAILURE);
    }
    while ((c = getchar()) != EOF && c != '\n') {
        if (len + 1 >= cap) {
            cap *= 2;
            char *tmp = realloc(buf, cap);
            if (tmp == NULL) {
                fprintf(stderr, "Erro: memoria insuficiente\n");
                free(buf);
                exit(EXIT_FAILURE);
            }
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
static void parse_ints(const char *s, IntVec *out)
{
    const char *p = s;
    char *end;
    while (1) {
        long v = strtol(p, &end, 10);
        if (end == p) {
            break;
        }
        vec_push(out, (int)v);
        p = end;
    }
}
static int cmp_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}
int main(void)
{
    int N, C;
    char *line;
    line = read_line();
    if (line == NULL || sscanf(line, "%d %d", &N, &C) != 2) {
        fprintf(stderr, "Erro: entrada invalida\n");
        free(line);
        return EXIT_FAILURE;
    }
    free(line);
    (void)N;
    if (C < 0) {
        C = 0;
    }
    size_t count = (C > 0) ? (size_t)C : 1;
    IntVec *cadeias = calloc(count, sizeof(IntVec));
    int *pacZero1 = calloc(count, sizeof(int));
    if (cadeias == NULL || pacZero1 == NULL) {
        fprintf(stderr, "Erro: memoria insuficiente\n");
        return EXIT_FAILURE;
    }
    for (int i = 0; i < C; i++) {
        IntVec tokens = {0};
        line = read_line();
        if (line == NULL) {
            line = malloc(1);
            if (line == NULL) {
                fprintf(stderr, "Erro: memoria insuficiente\n");
                return EXIT_FAILURE;
            }
            line[0] = '\0';
        }
        parse_ints(line, &tokens);
        free(line);
        pacZero1[i] = (tokens.len > 0) ? tokens.data[0] : 0;
        for (size_t k = 2; k < tokens.len; k++) {
            vec_push(&cadeias[i], tokens.data[k]);
        }
        vec_free(&tokens);
    }
    int *pacZero2 = malloc(count * sizeof(int));
    unsigned char *removed = calloc(count, sizeof(unsigned char));
    if (pacZero2 == NULL || removed == NULL) {
        fprintf(stderr, "Erro: memoria insuficiente\n");
        return EXIT_FAILURE;
    }
    for (int i = 0; i < C; i++) {
        pacZero2[i] = pacZero1[i];
    }
    if (C > 0) {
        qsort(pacZero2, (size_t)C, sizeof(int), cmp_int);
    }
    for (int i = 0; i < C; i++) {
        int found = 0;
        for (int j = 0; j < C && !found; j++) {
            for (size_t k = 0; k < cadeias[j].len; k++) {
                if (pacZero1[i] == cadeias[j].data[k]) {
                    found = 1;
                    break;
                }
            }
        }
        if (found) {
            for (int k = 0; k < C; k++) {
                if (!removed[k] && pacZero2[k] == pacZero1[i]) {
                    removed[k] = 1;
                    break;
                }
            }
        }
    }
    for (int k = 0; k < C; k++) {
        if (!removed[k]) {
            printf("%d\n", pacZero2[k]);
        }
    }
    for (int j = 0; j < C; j++) {
        vec_free(&cadeias[j]);
    }
    free(cadeias);
    free(pacZero1);
    free(pacZero2);
    free(removed);
    return EXIT_SUCCESS;
}