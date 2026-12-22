// OBI 2025 - Fase 2 - Níveis Júnior, 1, 2 e Sênior
// Questão: Feirinha de Artesanato

#include <stdio.h>
#include <stdbool.h>
int min(int arr[], int tam){
    int min=10001;
    for(int i=0; i<tam; i++) if (arr[i]<=min && arr[i]!=-1) min=arr[i];
    return min;
}
int indx(int valor, int arr[], int tam){
    for(int i=0; i<tam; i++) if(arr[i]==valor) return i;
    return 0;
}
bool contem(int valor, int arr[], int tam){
    for(int i=0; i<tam; i++) if(arr[i]==valor) return true;
    return false;
}
int len(int array[], int tamanho){
    int len=0;
    for (int i=0; i<tamanho; i++) if(array[i]!=-1) len++;
    return len;
}
int main()
{
    int N, C, a=0, b=0, o1=0, o2=0, lucro=0;
    scanf("%d", &N);
    int obj[N], precos[N];
    for(int i=0; i<N; i++){
        scanf("%d", &obj[i]);
        if(obj[i]==1) o1++;
        else o2++;
    }
    int pre1[o1], pre2[o2];
    for(int i=0; i<N; i++){
        scanf("%d", &precos[i]);
        if(obj[i]==1) pre1[a++]=precos[i];
        else pre2[b++]=precos[i];
    }
    scanf("%d", &C);
    int clientes[C];
    for(int i=0; i<C; i++){
        scanf("%d", &clientes[i]);
        if(clientes[i]==1 && len(pre1, o1)>0){
            lucro += min(pre1, o1);
            precos[indx(min(pre1, o1), precos, N)]=-1;
            pre1[indx(min(pre1, o1), pre1, o1)]=-1;
        }
        else if(clientes[i]==2 && len(pre2, o2)>0){
            lucro += min(pre2, o2);
            precos[indx(min(pre2, o2), precos, N)]=-1;
            pre2[indx(min(pre2, o2), pre2, o2)]=-1;
        }
        else if(clientes[i]==0 && len(precos, N)>0){
            lucro += min(precos, N);
            if(contem(min(precos, N), pre1, o1)) pre1[indx(min(precos, N), pre1, o1)]=-1;
            else pre2[indx(min(precos, N), pre2, o2)]=-1;
            precos[indx(min(precos, N), precos, N)]=-1;
        }
    }
    printf("%d", lucro);
    return 0;
}