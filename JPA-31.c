#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-31 - Contagem regressiva                             *");
    printf("\n********************************************************************");

    printf("\n\nContagem regressiva:\n\n");

    for(contador = 10; contador >= 1; contador--){
        printf("%d\n", contador);
    }

}
