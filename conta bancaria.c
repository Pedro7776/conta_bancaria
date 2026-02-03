#include <stdio.h>
#include <string.h>

int main() {
    int n, soma = 0, resto;
    char numero_formatado[7];
    printf("Digite o número da conta.\n> ");
    scanf("%d", &n);
    
    snprintf(numero_formatado, sizeof(numero_formatado), "%06d", n);
    //^ formatação do número
    
    for(int i = 0; i < 6; i++) {
        soma += numero_formatado[i] - '0';
    }
        resto = soma % 10;
    printf("Número de conta: %s-%d\n", numero_formatado, resto);
    
    return 0;
}