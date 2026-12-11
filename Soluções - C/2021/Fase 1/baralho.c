// OBI 2021 - Fase 1 - Nível Sênior
// Questão: Baralho

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int repeteCarta(int cartas[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = i + 1; j < tamanho; j++) {
            if (cartas[i] == cartas[j]) {
                return 1;
            }
        }
    }
    return 0;
}
void resultado(int cartas[], int tamanho) {
    if (repeteCarta(cartas, tamanho)) {
        printf("erro\n");
    } else {
        printf("%d\n", 13 - tamanho);
    }
}
int main()
{
    char baralho[1001];
    int copas[13], espadas[13], ouros[13], paus[13];
    int qtdCopas = 0;
    int qtdEspadas = 0;
    int qtdOuros = 0;
    int qtdPaus = 0;
    scanf("%1000s", baralho);
    for (int i = 0; i < strlen(baralho); i++) {
        if (i % 3 == 2) {
            int numero = (baralho[i - 2] - '0') * 10 + (baralho[i - 1] - '0');
            switch (baralho[i]) {
                case 'C':
                    copas[qtdCopas++] = numero;
                    break;
                case 'E':
                    espadas[qtdEspadas++] = numero;
                    break;
                case 'U':
                    ouros[qtdOuros++] = numero;
                    break;
                case 'P':
                    paus[qtdPaus++] = numero;
                    break;
            }
        }
    }
    resultado(copas, qtdCopas);
    resultado(espadas, qtdEspadas);
    resultado(ouros, qtdOuros);
    resultado(paus, qtdPaus);
    return 0;
}