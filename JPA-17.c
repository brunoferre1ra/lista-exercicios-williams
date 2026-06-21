#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float altura;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-17 - Sensor de altura do parque tematico             *");
    printf("\n********************************************************************");

    printf("\n\nInforme a altura da crianca em centimetros: ");
    scanf("%f", &altura);

    if(altura >= 140){
        printf("\nLUZ VERDE - Entrada liberada para a montanha-russa.");
    }
    else{
        printf("\nLUZ VERMELHA - Entrada nao permitida.");
    }

}
