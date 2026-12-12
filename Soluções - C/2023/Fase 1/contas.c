// OBI 2023 - Fase 1 - Níveis 2 e Sênior
// Questão: Contas a Pagar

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
    int V, contas[3], divida=0, pagamentos=0;
    scanf("%d", &V);
    for(int i=0; i<3; i++) scanf("%d", &contas[i]);
    sort(contas, (sizeof(contas)/sizeof(contas[0])));
    for(int i=0; i<3; i++){
        divida += contas[i];
        if(V>=divida) pagamentos++;
        else break;
    }
    printf("%d", pagamentos);
    return 0;
}