#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-26 - Contar de 1 a 10 utilizando for                 *");
    printf("\n********************************************************************");

    printf("\n\nNumeros de 1 a 10:\n");

    for(contador = 1; contador <= 10; contador++){
        printf("%d\n", contador);
    }

}
