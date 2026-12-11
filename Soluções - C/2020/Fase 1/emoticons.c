// OBI 2020 - Fase 1 - Nível 1 (Turno B)
// Questão: Emoticons

#include <stdio.h>
int main()
{
    char M[300];
    int divertido = 0, chateado = 0;
    scanf("%299[^\n]", M);
    for (int i=0; M[i]!='\0'; i++){
        if (M[i]==':' && M[i+1]=='-'){
            if (M[i+2]==')')
                divertido++;
            else if (M[i+2]=='(')
                chateado++;
        }
    }
    if (divertido>chateado)
        printf("divertido");
    else if (divertido<chateado)
        printf("chateado");
    else
        printf("neutro");
    return 0;
}