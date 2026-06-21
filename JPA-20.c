#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int ano;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-20 - Verificar se um ano e bissexto                  *");
    printf("\n********************************************************************");

    printf("\n\nDigite um ano: ");
    scanf("%d", &ano);

    if((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)){
        printf("\nO ano %d e bissexto.", ano);
    }
    else{
        printf("\nO ano %d nao e bissexto.", ano);
    }

}
