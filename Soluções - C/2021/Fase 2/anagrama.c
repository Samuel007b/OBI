// OBI 2021 - Fase 2 - Nível Júnior (Turno B)
// Questão: Anagrama

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
bool contem(char valor, char array[], int tamanho) {
    for (int i = 0; i < tamanho; i++) if (array[i] == valor) return true;
    return false;
}
int main()
{
    int N;
    scanf("%d", &N);
    getchar();
    char A[N], B[N];
    scanf("%[^\n]", &A);
    getchar();
    scanf("%[^\n]", &B);
    bool erro=false;
    for(int i=0; i<N; i++){
        if (B[i]!=' ' && B[i]!='.' && B[i]!=','){
            if(contem(B[i], A, N)){
                char *pos = strchr(A, B[i]);
                memmove(pos, pos + 1, strlen(pos));
            }
            else{
                erro=true;
                break;
            }
        }
    }
    if(erro) printf("N");
    else printf("S");
    return 0;
}