// OBI 2025 - Fase 1 - Níveis 1 e Sênior
// Questão: Fila

#include <stdio.h>
int main()
{
    int i, j, N, colas=0;
    scanf("%d", &N);
    int alunos[N];
    for(i=0; i<N; i++){
        scanf("%d", &alunos[i]);
    }
    for(i=N-1; i>-1; i--){
        if (i!=N-1)
            i=j;
        for(j=i-1; j>-1; j--){
            if (alunos[i]>alunos[j])
                colas+=1;
            else
                break;
        }
        if (j==0)
            break;
    }
    printf("%d\n", colas);
    return 0;
}