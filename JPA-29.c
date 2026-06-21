#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-29 - Numeros pares de 0 a 50                         *");
    printf("\n********************************************************************");

    printf("\n\nNumeros pares de 0 a 50:\n\n");

    for(contador = 0; contador <= 50; contador = contador + 2){
        printf("%d\n", contador);
    }

}
