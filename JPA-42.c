#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador = 1, quantidadeImpares = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-42 - Quantidade de numeros impares digitados         *");
    printf("\n********************************************************************");

    while(contador <= 10){

        printf("\nDigite o %d numero: ", contador);
        scanf("%d", &numero);

        if(numero % 2 != 0){
            quantidadeImpares++;
        }

        contador++;
    }

    printf("\nQuantidade de numeros impares: %d", quantidadeImpares);

}
