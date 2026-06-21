#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-54 - Validar numero entre 1 e 5                     *");
    printf("\n********************************************************************");

    do{

        printf("\nDigite um numero entre 1 e 5: ");
        scanf("%d", &numero);

    }while(numero < 1 || numero > 5);

    printf("\nNumero valido: %d", numero);

}
