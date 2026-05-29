#include <stdio.h>

int main(){
    int salario;
    printf("Digite seu salario: ");
    scanf("%d", &salario);

    if (salario >= 2000){
        printf("Não recebe auxílio\n");
    } else {
        printf("Pode receber auxílio\n");
    }
    return 0;
}