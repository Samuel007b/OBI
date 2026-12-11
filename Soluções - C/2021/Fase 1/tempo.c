// OBI 2021 - Fase 1 - Níveis 1, 2 e Sênior
// Questão: Tempo de Resposta

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int N;
    scanf("%d", &N);
    char registro[N];
    int amigo[N], periodo[N];
    int tempo = 0;
    int amigos[N];
    int qtd_amigos = 0;
    int qtd_registros = 0;
    for (int i = 0; i < N; i++) {
        char caractere;
        int num;
        scanf(" %c %d", &caractere, &num);
        switch (caractere) {
            case 'R':
            case 'E':
                registro[qtd_registros] = caractere;
                amigo[qtd_registros] = num;
                periodo[qtd_registros] = tempo;
                qtd_registros++;
                int existe = 0;
                for (int j = 0; j < qtd_amigos; j++) {
                    if (amigos[j] == num) {
                        existe = 1;
                        break;
                    }
                }
                if (!existe) {
                    amigos[qtd_amigos] = num;
                    qtd_amigos++;
                }
                break;
            case 'T':
                tempo += num - 2;
                break;
        }
        tempo++;
    }
    for (int i = 0; i < qtd_amigos; i++) {
        for (int j = i + 1; j < qtd_amigos; j++) {
            if (amigos[i] > amigos[j]) {
                int aux = amigos[i];
                amigos[i] = amigos[j];
                amigos[j] = aux;
            }
        }
    }
    for (int i = 0; i < qtd_amigos; i++) {
        int tempos[N];
        int qtd_tempos = 0;
        for (int a = 0; a < qtd_registros; a++) {
            if (amigo[a] == amigos[i]) {
                tempos[qtd_tempos] = periodo[a];
                qtd_tempos++;
            }
        }
        if (qtd_tempos % 2 == 0) {
            int soma = 0;
            for (int b = 0; b < qtd_tempos; b += 2) {
                soma += tempos[b + 1] - tempos[b];
            }
            printf("%d %d\n", amigos[i], soma);
        } else {
            printf("%d -1\n", amigos[i]);
        }
    }
    return 0;
}