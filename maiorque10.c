#include <stdio.h>

int main(){
    int numero;
    printf("Digite sua idade: ");
    scanf("%d", &numero);

    if (numero >= 10){
        printf("O número é maior que 10.\n");
    } else {
        printf("O número é menor que 10.\n");
    }
    return 0;
}