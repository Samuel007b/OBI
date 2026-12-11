// OBI 2021 - Fase 1 - Nível 2
// Questão: Cifra da Nlogônia

#include <stdio.h>
#include <string.h>
int isVogal(char caracter) {
    char vogais[] = "aeiou";
    for (int i = 0; i < 5; i++) {
        if (caracter == vogais[i]) {
            return 1;
        }
    }
    return 0;
}
char nextConsoante(char caracter) {
    char consoantes[] = "bcdfghjklmnpqrstvxz";
    if (caracter == 'z') {
        return 'z';
    }
    for (int i = 0; i < strlen(consoantes); i++) {
        if (caracter == consoantes[i]) {
            return consoantes[i + 1];
        }
    }
    return caracter;
}
char nextVogal(char caracter) {
    char alfabeto[] = "abcdefghijklmnopqrstuvxz";
    int tamanho = strlen(alfabeto);
    for (int i = 0; i < tamanho; i++) {
        if (caracter == alfabeto[i]) {
            int j = i + 1;
            int k = i - 1;
            char vogal1 = '\0';
            char vogal2 = '\0';
            while (j < tamanho) {
                if (isVogal(alfabeto[j])) {
                    vogal1 = alfabeto[j];
                    break;
                }
                j++;
            }
            while (k >= 0) {
                if (isVogal(alfabeto[k])) {
                    vogal2 = alfabeto[k];
                    break;
                }
                k--;
            }
            if (vogal1 == '\0') {
                return vogal2;
            } 
            else if (vogal2 == '\0') {
                return vogal1;
            } 
            else {
                if (j - i < i - k) {
                    return vogal1;
                } 
                else {
                    return vogal2;
                }
            }
        }
    }
    return caracter;
}
int main()
{
    char P[1001];
    char newP[3001];
    int pos = 0;
    scanf("%1000s", P);
    for (int i = 0; P[i] != '\0'; i++) {
        char caracter = P[i];
        newP[pos++] = caracter;
        if (!isVogal(caracter)) {
            newP[pos++] = nextVogal(caracter);
            newP[pos++] = nextConsoante(caracter);
        }
    }
    newP[pos] = '\0';
    printf("%s\n", newP);
    return 0;
}