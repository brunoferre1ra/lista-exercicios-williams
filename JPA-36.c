#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador = 1;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-36 - Contar de 1 a 10 utilizando while              *");
    printf("\n********************************************************************");

    while(contador <= 10){
        printf("%d\n", contador);
        contador++;
    }

}
