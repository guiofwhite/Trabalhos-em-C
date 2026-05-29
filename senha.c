#include <stdio.h>

int main(){
    int senha;
    senha = 2025;
    printf("Digite sua senha: ");
    scanf("%d", &senha);

    if (senha == 2025){
        printf("Senha correta!\n");
    } else {
        printf("Senha incorreta!\n");
    }
    
    return 0;
}