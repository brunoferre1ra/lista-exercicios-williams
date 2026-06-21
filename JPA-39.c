#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-39 - Solicitar numero positivo                      *");
    printf("\n********************************************************************");

    while(numero <= 0){

        printf("\nDigite um numero positivo: ");
        scanf("%f", &numero);

    }

    printf("\nNumero valido: %.2f", numero);

}
