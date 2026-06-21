#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float num1, num2, resultado;
    char operacao;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-58 - Calculadora de 4 operacoes                      *");
    printf("\n********************************************************************");

    printf("\nDigite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite a operacao (+,-,*,/): ");
    scanf(" %c", &operacao);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch(operacao){

        case '+':
            resultado = num1 + num2;
            printf("\nResultado: %.2f", resultado);
            break;

        case '-':
            resultado = num1 - num2;
            printf("\nResultado: %.2f", resultado);
            break;

        case '*':
            resultado = num1 * num2;
            printf("\nResultado: %.2f", resultado);
            break;

        case '/':
            resultado = num1 / num2;
            printf("\nResultado: %.2f", resultado);
            break;

        default:
            printf("\nOperacao matematica nao reconhecida.");
    }

}
