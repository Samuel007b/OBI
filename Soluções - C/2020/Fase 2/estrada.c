// OBI 2020 - Fase 2 - Níveis 1, 2 e Sênior
// Questão: Estrada

#include <stdio.h>
void sort(float arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                float tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}
float min(float arr[], int n) {
    float m = arr[0];
    for (int i = 0; i < n; i++) if (arr[i] < m) m = arr[i];
    return m;
}
int main()
{
    int T, N;
    scanf("%i %i", &T, &N);
    float cidades[N], vizinhancas[N];
    for(int i=0; i<N; i++) scanf("%f", &cidades[i]);
    sort(cidades, N);
    for(int i=0; i<N; i++){
        if (i==0) vizinhancas[i]=(cidades[0]+(cidades[1]-cidades[0])/2);
        else if (i==N-1) vizinhancas[i]=(T-cidades[N-1]+(cidades[N-1]-cidades[N-2])/2);
        else vizinhancas[i]=((cidades[i]-cidades[i-1])/2+(cidades[i+1]-cidades[i])/2);
    }
    printf("%.2f", min(vizinhancas, N));
    return 0;
}