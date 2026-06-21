#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador = 1;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-47 - Tabuada utilizando do...while                  *");
    printf("\n********************************************************************");

    printf("\nDigite um numero: ");
    scanf("%d", &numero);

    do{
        printf("%d x %d = %d\n", numero, contador, numero * contador);
        contador++;
    }while(contador <= 10);

}
