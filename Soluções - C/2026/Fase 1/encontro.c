// OBI 2026 - Fase 1 - Níveis Mirim, 1, 2 e Sênior
// Questão: Encontro de Amigas

#include <stdio.h>
int main()
{
    int A1, A2, B1, B2, C1, C2, dias=0;
    scanf("%d %d %d %d %d %d", &A1, &A2, &B1, &B2, &C1, &C2);
    for(int i=0; i<31; i++){
        if (i+1 >= A1 && i+1<=A2)
            if (i+1 >= B1 && i+1<=B2)
                if (i+1 >= C1 && i+1<=C2) dias++;
    }
    printf("%d", dias);
    return 0;
}