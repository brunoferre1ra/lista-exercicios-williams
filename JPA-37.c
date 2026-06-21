#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float numero, soma = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-37 - Soma de numeros ate digitar zero               *");
    printf("\n********************************************************************");

    do{
        printf("\nDigite um numero (0 para encerrar): ");
        scanf("%f", &numero);

        soma = soma + numero;

    }while(numero != 0);

    printf("\nSoma total: %.2f", soma);

}
