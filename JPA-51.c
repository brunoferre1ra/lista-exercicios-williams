#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int contador = 10;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-51 - Contagem regressiva de 10 ate 1                *");
    printf("\n********************************************************************");

    do{

        printf("%d\n", contador);
        contador--;

    }while(contador >= 1);

}
