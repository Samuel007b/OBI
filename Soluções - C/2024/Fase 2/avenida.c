// OBI 2024 - Fase 2 - Níveis Júnior e 1
// Questão: Avenida

#include <stdio.h>
int main()
{
    int D, resto;
    scanf("%i", &D);
    resto = D%400;
    if(resto>200)
        printf("%i", 400-resto);
    else
        printf("%i", resto);
    return 0;
}