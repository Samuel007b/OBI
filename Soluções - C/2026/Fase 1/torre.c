// OBI 2026 - Fase 1 - Níveis 2 e Sênior
// Questão: Torre de Números

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int N;
    scanf("%d", &N);
    size_t capacity = 16;
    size_t len = 0;
    long long *torre = malloc(capacity * sizeof(long long));
    torre[len++] = N;
    while (1) {
        long long last = torre[len - 1];
        int algarismos[4];
        algarismos[0] = (int)(last / 1000);
        algarismos[1] = (int)((last % 1000) / 100);
        algarismos[2] = (int)((last % 100) / 10);
        algarismos[3] = (int)(last % 10);
        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (algarismos[j] < algarismos[i]) {
                    int tmp = algarismos[i];
                    algarismos[i] = algarismos[j];
                    algarismos[j] = tmp;
                }
            }
        }
        long long X = (algarismos[3] * 1000LL + algarismos[2] * 100LL + algarismos[1] * 10LL + algarismos[0]) - (algarismos[3] + algarismos[2] * 10LL + algarismos[1] * 100LL + algarismos[0] * 1000LL);
        int found = 0;
        for (size_t i = 0; i < len; i++) {
            if (torre[i] == X) {
                found = 1;
                break;
            }
        }
        if (found) break;
        if (len == capacity) {
            capacity *= 2;
            long long *tmp = realloc(torre, capacity * sizeof(long long));
            torre = tmp;
        }
        torre[len++] = X;
    }
    for (size_t i = 0; i < len; i++) printf("%lld\n", torre[i]);
    free(torre);
    return 0;
}