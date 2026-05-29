#include <stdio.h>

int main() {
    float nota1;
    float nota2;
    float nota3;
    float media;

    printf("Digite sua nota do 1º trimestre: ");
    scanf("%f", &nota1);

    printf("Digite sua nota do 2º trimestre: ");
    scanf("%f", &nota2);

    printf("Digite sua nota do 3º trimestre: ");
    scanf("%f", &nota3);

    media = (nota1 + nota2 + nota3) / 3;

    printf("A media do aluno é: %.2f\n", media);

    if (media >= 6.0) {
        printf("Passou!.\n");
    } else {
        printf("REPROVADO KKKKKKKK.\n");
    }

    return 0; 
}
