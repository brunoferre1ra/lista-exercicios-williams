#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, maior = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-55 - Mostrar o maior numero digitado                *");
    printf("\n********************************************************************");

    do{

        printf("\nDigite um numero (negativo para encerrar): ");
        scanf("%d", &numero);

        if(numero > maior){
            maior = numero;
        }

    }while(numero >= 0);

    printf("\nMaior numero informado: %d", maior);

}
