// OBI 2020 - Fase 1 - Nível Sênior (Turno A)
// Questão: Bingo!

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    int *data;
    size_t len;
    size_t cap;
} IntList;
static void list_push(IntList *l, int value)
{
    if (l->len == l->cap) {
        size_t new_cap = (l->cap == 0) ? 8 : l->cap * 2;
        int *tmp = realloc(l->data, new_cap * sizeof(int));
        if (tmp == NULL) {
            fprintf(stderr, "Memory allocation failed\n");
            exit(EXIT_FAILURE);
        }
        l->data = tmp;
        l->cap = new_cap;
    }
    l->data[l->len++] = value;
}
static long list_index(const IntList *l, int value)
{
    for (size_t i = 0; i < l->len; i++) {
        if (l->data[i] == value) {
            return (long)i;
        }
    }
    return -1;
}
static void list_pop(IntList *l, size_t index)
{
    memmove(&l->data[index], &l->data[index + 1],
            (l->len - index - 1) * sizeof(int));
    l->len--;
}
static void parse_ints_line(const char *line, IntList *out)
{
    const char *p = line;
    char *end;
    while (1) {
        long v = strtol(p, &end, 10);
        if (end == p) {
            break;
        }
        list_push(out, (int)v);
        p = end;
    }
}
int main()
{
    char *line = NULL;
    size_t line_cap = 0;
    ssize_t read_len;
    int N, K, U;
    read_len = getline(&line, &line_cap, stdin);
    if (read_len < 0 || sscanf(line, "%d %d %d", &N, &K, &U) != 3) {
        fprintf(stderr, "Invalid input for N, K, U\n");
        free(line);
        return EXIT_FAILURE;
    }
    IntList *bingo = calloc((size_t)N, sizeof(IntList));
    if (bingo == NULL && N > 0) {
        fprintf(stderr, "Memory allocation failed\n");
        free(line);
        return EXIT_FAILURE;
    }
    for (int i = 0; i < N; i++) {
        read_len = getline(&line, &line_cap, stdin);
        if (read_len < 0) {
            line[0] = '\0';
        }
        parse_ints_line(line, &bingo[i]);
    }
    IntList sequencia = {NULL, 0, 0};
    read_len = getline(&line, &line_cap, stdin);
    if (read_len < 0) {
        line[0] = '\0';
    }
    parse_ints_line(line, &sequencia);
    IntList venc = {NULL, 0, 0};
    for (int i = 0; i < U; i++) {
        if ((size_t)i >= sequencia.len) {
            fprintf(stderr, "Sequence has fewer than U elements\n");
            break;
        }
        for (int j = 0; j < N; j++) {
            long idx = list_index(&bingo[j], sequencia.data[i]);
            if (idx >= 0) {
                list_pop(&bingo[j], (size_t)idx);
                if (bingo[j].len == 0) {
                    list_push(&venc, j + 1);
                }
            }
        }
        if (venc.len != 0) {
            break;
        }
    }
    for (size_t i = 0; i < venc.len; i++) {
        printf("%d ", venc.data[i]);
    }
    for (int i = 0; i < N; i++) {
        free(bingo[i].data);
    }
    free(bingo);
    free(sequencia.data);
    free(venc.data);
    free(line);
    return EXIT_SUCCESS;
}