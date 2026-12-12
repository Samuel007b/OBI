// OBI 2024 - Fase 1 - Níveis 1 e 2
// Questão: Relógio

#include <stdio.h>
int main()
{
    int H, M, S, T;
    scanf("%d %d %d %d", &H, &M, &S, &T);
    S+=T;
    if (S >= 60){
        M += S/60;
        S %= 60;
        if (M >= 60){
            H += M/60;
            M %= 60;
            if (H >= 24) H %= 24;
        }
    }
    printf("%d\n%d\n%d", H, M, S);
    return 0;
}