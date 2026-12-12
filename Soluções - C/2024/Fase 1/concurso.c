// OBI 2024 - Fase 1 - Níveis Júnior, 1, 2 e Sênior
// Questão: Concurso

#include <stdio.h>
void sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}
int main()
{
    int N, K;
    scanf("%d %d", &N, &K);
    int notas[N];
    for(int i=0; i<N; i++) scanf("%d", &notas[i]);
    sort(notas, N);
    printf("%d", notas[N-K]);
    return 0;
}