// OBI 2020 - Fase 1 - Níveis 1 e 2 (Turno B)
// Questão: Três por Dois

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static int compare_ll(const void *a, const void *b)
{
    long long x = *(const long long *)a;
    long long y = *(const long long *)b;
    return (x > y) - (x < y);
}
int main()
{
    long long N;
    long long *precos = NULL;
    long long len;
    long long i;
    long long sum = 0;
    if (scanf("%lld", &N) != 1) {
        return 1;
    }
    if (N > 0) {
        precos = (long long *)malloc((size_t)N * sizeof(long long));
        if (precos == NULL) {
            fprintf(stderr, "Memory allocation failed\n");
            return 1;
        }
        for (i = 0; i < N; i++) {
            if (scanf("%lld", &precos[i]) != 1) {
                free(precos);
                return 1;
            }
        }
    }
    if (N > 0) {
        qsort(precos, (size_t)N, sizeof(long long), compare_ll);
    }
    len = (N > 0) ? N : 0;
    for (i = 1; i < N; i++) {
        long long idx = N - 3 * i;
        if (idx >= 0) {
            if (idx < len) {
                memmove(&precos[idx], &precos[idx + 1],
                        (size_t)(len - idx - 1) * sizeof(long long));
                len--;
            }
        } else {
            break;
        }
    }
    for (i = 0; i < len; i++) {
        sum += precos[i];
    }
    printf("%lld\n", sum);
    free(precos);
    return 0;
}