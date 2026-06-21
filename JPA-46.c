#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador = 1;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-46 - Contar de 1 a 10 com do...while                *");
    printf("\n********************************************************************");

    do{
        printf("%d\n", contador);
        contador++;
    }while(contador <= 10);

}
