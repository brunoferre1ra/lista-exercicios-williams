#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float numero1, numero2;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-23 - Maior de dois numeros                           *");
    printf("\n********************************************************************");

    printf("\n\nDigite o primeiro numero: ");
    scanf("%f", &numero1);

    printf("Digite o segundo numero: ");
    scanf("%f", &numero2);

    if(numero1 > numero2){
        printf("\nO maior numero e: %.2f", numero1);
    }
    else if(numero2 > numero1){
        printf("\nO maior numero e: %.2f", numero2);
    }
    else{
        printf("\nOs numeros sao iguais.");
    }

}
