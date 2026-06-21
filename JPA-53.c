#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    char sair;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-53 - Confirmar saida com a letra s                  *");
    printf("\n********************************************************************");

    do{

        printf("\n\nMenu do sistema");
        printf("\nOperacao realizada com sucesso.");

        printf("\nDeseja sair? (s para sair): ");
        scanf(" %c", &sair);

    }while(sair != 's');

    printf("\nPrograma encerrado.");

}
