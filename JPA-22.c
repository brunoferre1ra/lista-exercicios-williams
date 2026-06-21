#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-22 - Verificar se um numero e par ou impar           *");
    printf("\n********************************************************************");

    printf("\n\nDigite um numero inteiro: ");
    scanf("%d", &numero);

    if(numero % 2 == 0){
        printf("\nO numero %d e PAR.", numero);
    }
    else{
        printf("\nO numero %d e IMPAR.", numero);
    }

}
