#include <stdio.h>
//calculadora de imc de nooob
int main(){
    int idade;
    float altura;
    float peso;
    printf("Digite sua idade:");
    scanf("%i", &idade);
    printf("Idade: %i anos\n",idade);

    
    printf("Digite sua altura:");
    scanf("%f", &altura);
    printf("Altura: %f\n", altura);

    printf("Digite seu peso:");
    scanf("%f", &peso);
    printf("Peso: %f\n", peso);

    float soma = altura*altura;
    float resultado = peso/soma;

    printf("IMC: %f\n", resultado);
    printf("MENOR QUE 18,5         MAGREZA\n");
    printf("18,5 A 24,9     NORMAL\n");
    printf("25 A 29,9     SOBREPESO\n");

    return 0;
}