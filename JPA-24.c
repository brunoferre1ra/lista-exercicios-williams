#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int idade;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-24 - Verificar se pode votar                         *");
    printf("\n********************************************************************");

    printf("\n\nDigite sua idade: ");
    scanf("%d", &idade);

    if(idade >= 16){
        printf("\nVoce pode votar.");
    }
    else{
        printf("\nVoce ainda nao pode votar.");
    }

}
