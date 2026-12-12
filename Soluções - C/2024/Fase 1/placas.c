// OBI 2024 - Fase 1 - Nível Sênior
// Questão: Placas de Carro

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char placa[256];
    if (fgets(placa, sizeof(placa), stdin) == NULL){
        printf("0\n");
        return 0;
    }
    size_t len = strlen(placa);
    if (len > 0 && placa[len - 1] == '\n'){
        placa[len - 1] = '\0';
        len--;
    }
    if (len == 7){
        if (isupper((unsigned char)placa[0]) && isupper((unsigned char)placa[1]) && isupper((unsigned char)placa[2]) && isupper((unsigned char)placa[4]) && isalnum((unsigned char)placa[5]) && isalnum((unsigned char)placa[6])) printf("2\n");
        else printf("0\n");
    }
    else if (len == 8){
        if (isupper((unsigned char)placa[0]) && isupper((unsigned char)placa[1]) && isupper((unsigned char)placa[2]) && placa[3] == '-' && isalnum((unsigned char)placa[4]) && isalnum((unsigned char)placa[5]) && isalnum((unsigned char)placa[6]) && isalnum((unsigned char)placa[7])) printf("1\n");
        else printf("0\n");
    }
    else printf("0\n");
    return 0;
}