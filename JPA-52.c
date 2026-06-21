#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, soma = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-52 - Soma ate numero multiplo de 10                 *");
    printf("\n********************************************************************");

    do{

        printf("\nDigite um numero: ");
        scanf("%d", &numero);

        soma = soma + numero;

    }while(numero % 10 != 0);

    printf("\nSoma total: %d", soma);

}
