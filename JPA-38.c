#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int senha;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-38 - Verificacao de senha                           *");
    printf("\n********************************************************************");

    while(senha != 1234){

        printf("\nDigite a senha: ");
        scanf("%d", &senha);

        if(senha != 1234){
            printf("Senha incorreta!\n");
        }

    }

    printf("\nAcesso liberado!");

}
