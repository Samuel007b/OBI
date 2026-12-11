// OBI 2020 - Fase 1 - Nível Sênior (Turno B)
// Questão: Música para Todos

#include <stdio.h>
int main()
{
    int N, M, C;
    scanf("%d %d %d", &N, &M, &C);
    int musicaA[N], musicaD[N];
    for (int i = 0; i < N; i++) {
        scanf("%d %d", &musicaA[i], &musicaD[i]);
    }
    int trocas = 0;
    int musicas[N + 1];
    int tamanho = 1;
    musicas[0] = C;
    while (1) {
        int encontrou = 0;
        for (int i = 0; i < N; i++) {
            if (musicaD[i] == C) {
                C = musicaA[i];
                trocas++;
                encontrou = 1;
                break;
            }
        }
        if (encontrou) {
            int repetiu = 0;
            for (int i = 0; i < tamanho; i++) {
                if (musicas[i] == C) {
                    repetiu = 1;
                    break;
                }
            }
            if (repetiu) {
                printf("-1\n");
                break;
            }
            musicas[tamanho] = C;
            tamanho++;
        } else {
            printf("%d\n", trocas);
            break;
        }
    }
    return 0;
}