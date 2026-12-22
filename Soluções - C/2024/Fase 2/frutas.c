// OBI 2024 - Fase 2 - Nível 2 (Turno B)
// Questão: Salada de Frutas

#include <stdio.h>
int contemMaior(int valor[], int array[][2], int tamanho){
    for (int i=0; i<tamanho; i++) if(array[i][0]==valor[0] && array[i][1]>=valor[1]) return i;
    return -1;
}
int contem(int valor[], int array[][2], int tamanho){
    for (int i=0; i<tamanho; i++) if(array[i][0]==valor[0]) return i;
    return -1;
}
int len(int array[][2], int tamanho){
    int len=0;
    for (int i=0; i<tamanho; i++) if(array[i][0]!=-1) len++;
    return len;
}
int main()
{
    int R, N, a, b=0, c=0, gasto=0, menor[2], frutas=0;
    scanf("%d %d", &R, &N);
    int tabela1[N][2], tabela2[N][2];
    for(int i=0; i<N; i++){
        scanf("%d %d", &tabela1[i][0], &tabela1[i][1]);
        tabela2[i][0]=tabela1[i][0];
        tabela2[i][1]=tabela1[i][1];
    }
    for(int i=0; i<N; i++) for(int j=0; j<N; j++){
        if (i!=j && tabela1[i][0]==tabela1[j][0]){
            if (tabela1[i][1]<tabela1[j][1]){
                a=contemMaior(tabela1[j], tabela2, N);
                if (a>=0){
                    tabela2[a][0]=-1;
                    tabela2[a][1]=-1;
                    b++;
                }
            }
        }
    }
    int tabela3[N-b][2];
    for(int i=0; i<N-b; i++){
        tabela3[i][0]=0;
        tabela3[i][1]=0;
    }
    for(int i=0; i<N; i++) if(tabela2[i][0]!=-1 && contem(tabela2[i], tabela3, N-b)==-1){
        tabela3[c][0]=tabela2[i][0];
        tabela3[c++][1]=tabela2[i][1];
    }
    for(;;){
        if(len(tabela3, N-b)!=0){
            menor[0] = 101;
            menor[1] = 101;
            for(int i=0; i<N-b; i++){
                if (tabela3[i][0]!=-1 && tabela3[i][1]<menor[1]){
                    menor[0]=tabela3[i][0];
                    menor[1]=tabela3[i][1];
                    a=i;
                }
            }
            if (gasto+menor[1]<=R){
                gasto+=menor[1];
                frutas++;
                tabela3[a][0]=-1;
                tabela3[a][1]=-1;
            }
            else break;
        }
        else break;
    }
    printf("%d", frutas);
    return 0;
}