#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-32 - Quadrado dos numeros de 1 a 10                  *");
    printf("\n********************************************************************");

    printf("\n\nQuadrado dos numeros de 1 a 10:\n\n");

    for(numero = 1; numero <= 10; numero++){
        printf("%d ao quadrado = %d\n", numero, numero * numero);
    }

}
