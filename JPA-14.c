#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float lado1, lado2, lado3;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-14 - Identificar o tipo de triangulo                 *");
    printf("\n********************************************************************");

    printf("\n\nInforme o primeiro lado do triangulo: ");
    scanf("%f", &lado1);

    printf("Informe o segundo lado do triangulo: ");
    scanf("%f", &lado2);

    printf("Informe o terceiro lado do triangulo: ");
    scanf("%f", &lado3);

    if(lado1 == lado2 && lado2 == lado3){
        printf("\nO triangulo e EQUILATERO.");
    }
    else if(lado1 == lado2 || lado1 == lado3 || lado2 == lado3){
        printf("\nO triangulo e ISOSCELES.");
    }
    else{
        printf("\nO triangulo e ESCALENO.");
    }

}
