#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-33 - Multiplos de 3 entre 1 e 30                     *");
    printf("\n********************************************************************");

    printf("\n\nMultiplos de 3 entre 1 e 30:\n\n");

    for(numero = 1; numero <= 30; numero++){
        if(numero % 3 == 0){
            printf("%d\n", numero);
        }
    }

}
