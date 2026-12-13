// OBI 2026 - Fase 1 (Turno B) - Níveis 1, 2 e Sênior
// Questão: Transporte

#include <stdio.h>
#include <stdbool.h>
bool contem(int valor, int array[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        if (array[i] == valor) {
            return true;
        }
    }
    return false;
}
int main()
{
    int N, T, onibus=0, a=0;
    scanf("%d %d", &N, &T);
    int t[N], passageiros[N];
    for(int i=0; i<N; i++){
        scanf("%d", &t[i]);
        passageiros[i] = 0;
    }
    for(int i=0; i<N; i++){
        if (contem(t[i], passageiros, N)) continue;
        else{
            onibus++;
            passageiros[a++] = t[i];
            for(int j=i+1; j<N; j++){
                if ((t[j]-t[i])<=T) passageiros[a++]=t[j];
                else break;
            }
        }
    }
    printf("%d", onibus);
    return 0;
}