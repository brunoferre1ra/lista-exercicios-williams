#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int dia;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-60 - Validador de Dias Uteis                         *");
    printf("\n********************************************************************");

    printf("\nDigite um numero de 1 a 7: ");
    scanf("%d", &dia);

    switch(dia){

        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("\nDia Util. Acesso liberado para o trabalho.");
            break;

        case 1:
        case 7:
            printf("\nFim de Semana. Predio fechado.");
            break;

        default:
            printf("\nNumero de dia invalido.");
    }

}
