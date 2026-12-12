// OBI 2023 - Fase 1 - Nível 2
// Questão: Leilão

#include <stdio.h>
int main()
{
    int N, maior=0, venc=-1;
    scanf("%d", &N);
    char nomes[N][12];
    int lances[N];
    for(int i=0; i<N; i++){
        scanf("%s", &nomes[i]);
        scanf("%d", &lances[i]);
    }
    for(int i=0; i<N; i++){
        if (lances[i]>maior){
            maior = lances[i];
            venc = i;
        }
    }
    printf("%s\n%d", nomes[venc], lances[venc]);
    return 0;
}