#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador;
    long int fatorial = 1;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-30 - Calculo do fatorial de um numero                *");
    printf("\n********************************************************************");

    printf("\n\nDigite um numero inteiro: ");
    scanf("%d", &numero);

    for(contador = 1; contador <= numero; contador++){
        fatorial = fatorial * contador;
    }

    printf("\nO fatorial de %d e: %ld", numero, fatorial);

}
