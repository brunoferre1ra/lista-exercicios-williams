#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador, soma = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-28 - Soma dos 100 primeiros numeros naturais         *");
    printf("\n********************************************************************");

    for(contador = 1; contador <= 100; contador++){
        soma = soma + contador;
    }

    printf("\n\nA soma dos numeros de 1 ate 100 e: %d", soma);

}
