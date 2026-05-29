#include <stdio.h>

int main(){
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);

    if (numero %5 == 0){
        printf("Seu número é múltiplo de 5.\n");
    } else {
        printf("Seu número não é múltiplo de 5.\n");
    }
    return 0;
}