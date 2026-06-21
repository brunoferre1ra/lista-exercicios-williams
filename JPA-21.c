#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-21 - Numero positivo, negativo ou zero               *");
    printf("\n********************************************************************");

    printf("\n\nDigite um numero: ");
    scanf("%f", &numero);

    if(numero > 0){
        printf("\nO numero %.2f e positivo.", numero);
    }
    else if(numero < 0){
        printf("\nO numero %.2f e negativo.", numero);
    }
    else{
        printf("\nO numero e zero.");
    }

}
