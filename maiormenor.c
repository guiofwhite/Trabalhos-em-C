    #include <stdio.h>

    int main(){
        int a;
        int b;

        printf("Digite um número: ");
        scanf("%d", &a);

        printf("Digite um número: ");
        scanf("%d", &b);

        if (a > b){
            printf("O número %d é maior que o segundo.\n", +a);
        } else {
            printf("O número %d é maior que o primeiro.\n", +b);
        }
        return 0;
    }