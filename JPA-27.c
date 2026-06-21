#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-27 - Tabuada de um numero utilizando for             *");
    printf("\n********************************************************************");

    printf("\n\nDigite um numero: ");
    scanf("%d", &numero);

    printf("\nTabuada do %d:\n\n", numero);

    for(contador = 1; contador <= 10; contador++){
        printf("%d x %d = %d\n", numero, contador, numero * contador);
    }

}
