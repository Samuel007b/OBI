// OBI 2026 - Fase 1 (Turno B) - Níveis 2 e Sênior
// Questão: Resumo de Números

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    long long N;
    scanf("%lld", &N);
    size_t cap = 16;
    size_t count = 0;
    long long *chatos = malloc(cap * sizeof *chatos);
    chatos[count++] = N;
    while (1) {
        char buf[32];
        snprintf(buf, sizeof buf, "%lld", N);
        size_t len = strlen(buf);
        long long par = 0;
        for (size_t i = 0; i < len; i++) {
            int digit = buf[i] - '0';
            if (digit % 2 == 0) par++;
        }
        N = (long long)len * 100 + ((long long)len - par) * 10 + par;
        int found = 0;
        for (size_t i = 0; i < count; i++) {
            if (chatos[i] == N) {
                found = 1;
                break;
            }
        }
        if (found) break;
        if (count == cap) {
            cap *= 2;
            long long *tmp = realloc(chatos, cap * sizeof *chatos);
            chatos = tmp;
        }
        chatos[count++] = N;
    }
    printf("%lld\n", (long long)count - 1);
    free(chatos);
    return 0;
}