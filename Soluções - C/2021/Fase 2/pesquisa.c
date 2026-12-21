// OBI 2021 - Fase 2 - Nível Júnior (Turno B)
// Questão: Pesquisa de Preços

#include <stdio.h>
int main()
{
    int N, ganho=0;
    scanf("%d", &N);
    char estados[N][3];
    for(int i=0; i<N; i++){
        double alcool, gasolina;
        scanf("%2s %lf %lf", estados[i], &alcool, &gasolina);
        if (gasolina * 0.7 >= alcool - 1e-9) ganho++;
        else estados[i][0] = '\0';
    }
    if(ganho>0){
        for (int i = 0; i < N; i++) if (estados[i][0] != '\0') printf("%s\n", estados[i]);
    }
    else printf("*");
    return 0;
}