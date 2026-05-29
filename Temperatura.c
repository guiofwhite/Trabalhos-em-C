#include <stdio.h>

int main(){
    int temperatura;
    printf("Digite a temperatura: ");
    scanf("%d", &temperatura);

    if (temperatura >= 30){
        printf("Está muito quente.\n");
    } else if (temperatura >= 20){ // Corrigido: a condição deve vir logo após o 'else if'
        printf("Está agradável.\n");
    } else if (temperatura >= 10){
        printf("Está frio.\n");
    } else {
        printf("Está muito frio.\n");
    }
    
    return 0;
}
