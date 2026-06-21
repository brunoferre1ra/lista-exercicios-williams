#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, quantidadeDigitos = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-44 - Contar digitos de um numero                    *");
    printf("\n********************************************************************");

    printf("\nDigite um numero positivo: ");
    scanf("%d", &numero);

    while(numero > 0){

        numero = numero / 10;
        quantidadeDigitos++;

    }

    printf("\nQuantidade de digitos: %d", quantidadeDigitos);

}
