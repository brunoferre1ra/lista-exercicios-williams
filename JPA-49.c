#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int senha;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-49 - Pedir senha ate acertar                        *");
    printf("\n********************************************************************");

    do{

        printf("\nDigite a senha: ");
        scanf("%d", &senha);

    }while(senha != 1111);

    printf("\nAcesso liberado!");

}
