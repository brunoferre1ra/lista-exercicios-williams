#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador = 1;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-40 - Tabuada utilizando while                       *");
    printf("\n********************************************************************");

    printf("\nDigite um numero: ");
    scanf("%d", &numero);

    while(contador <= 10){

        printf("%d x %d = %d\n", numero, contador, numero * contador);

        contador++;
    }

}
