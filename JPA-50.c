#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-50 - Numero positivo obrigatorio                    *");
    printf("\n********************************************************************");

    do{

        printf("\nDigite um numero positivo: ");
        scanf("%f", &numero);

    }while(numero <= 0);

    printf("\nNumero valido: %.2f", numero);

}
