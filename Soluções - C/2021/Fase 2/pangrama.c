// OBI 2021 - Fase 2 - Nível Júnior (Turno A)
// Questão: Pangrama

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool contem(char valor, char array[], int tamanho) {
    for (int i = 0; i < tamanho; i++) if (array[i] == valor) return true;
    return false;
}
int main()
{
    char C[201], alfabeto[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'x', 'z'};
    scanf("%[^\n]", &C);
    int tam = strlen(C);
    bool erro=false;
    for(int i=0; i<23; i++){
        if(!contem(alfabeto[i], C, tam)){
            erro=true;
            break;
        }
    }
    if(erro) printf("N");
    else printf("S");
    return 0;
}