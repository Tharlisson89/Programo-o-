#include <stdio.h>

int main(){
    char nome[20];
    int matricula, idade;
    

    printf("digite o nome do aluno:");
    scanf("%s", &nome);
    printf("digite a matrícula:");
    scanf("%d", &matricula);
    printf("digite a idade:");
    scanf("%d", &idade);

    printf("Cadrasto do aluno:\n\n");
    printf("Matrícula: %d\nNome: %s\nIdade: %d\n",matricula,nome,idade);
    

    return 0;

}