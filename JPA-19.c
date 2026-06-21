#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int num1, num2, num3, aux;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-19 - Ordem crescente de tres numeros                *");
    printf("\n********************************************************************");

    printf("\n\nDigite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    printf("Digite o terceiro numero: ");
    scanf("%d", &num3);

    if(num1 > num2){
        aux = num1;
        num1 = num2;
        num2 = aux;
    }

    if(num1 > num3){
        aux = num1;
        num1 = num3;
        num3 = aux;
    }

    if(num2 > num3){
        aux = num2;
        num2 = num3;
        num3 = aux;
    }

    printf("\n\nNumeros em ordem crescente: %d %d %d", num1, num2, num3);

}
