// OBI 2020 - Fase 1 - Nível Sênior (Turno B)
// Questão: Garamana

#include <stdio.h>
#include <string.h>
int main()
{
    char P[1001], A[1001];
    scanf("%s", P);
    scanf("%s", A);
    char letras[1001];
    int tamanho = strlen(P);
    strcpy(letras, P);
    int erro = 0;
    for (int i = 0; i < strlen(A); i++) {
        int encontrou = 0;
        if (A[i] == '*') {
            continue;
        }
        for (int j = 0; j < tamanho; j++) {
            if (letras[j] == A[i]) {
                letras[j] = '\0';
                encontrou = 1;
                break;
            }
        }
        if (!encontrou) {
            erro = 1;
            break;
        }
    }
    if (erro == 0) {
        printf("S\n");
    } else {
        printf("N\n");
    }
    return 0;
}