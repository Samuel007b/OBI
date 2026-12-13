// OBI 2026 - Fase 1 - Níveis 1 e 2
// Questão: Mercadinho

#include <stdio.h>
int main()
{
    int N, segundo, maior=0;
    scanf("%d", &N);
    int fila[N], segundos[N];
    for(int i=0; i<N; i++){
        scanf("%d", &fila[i]);
        segundos[i]=0;
    }
    for(int i=N-1; i>=0; i--){
        segundo = 0;
        if(fila[i]>=60){
            for(int j=i-1; j>=0; j--) if(fila[j]<60) segundo++;
            segundos[i] = segundo;
            break;
        }
    }
    for(int i=0; i<N; i++) if(segundos[i]>maior) maior=segundos[i];
    printf("%d", maior);
    return 0;
}