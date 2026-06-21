#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero = 1, soma = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-43 - Soma dos pares entre 1 e 100                   *");
    printf("\n********************************************************************");

    while(numero <= 100){

        if(numero % 2 == 0){
            soma = soma + numero;
        }

        numero++;
    }

    printf("\nA soma dos numeros pares entre 1 e 100 e: %d", soma);

}
