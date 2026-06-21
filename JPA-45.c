#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int opcao = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-45 - Menu ate escolher sair                          *");
    printf("\n********************************************************************");

    while(opcao != 4){

        printf("\n\n===== MENU =====");
        printf("\n1 - Consultar saldo");
        printf("\n2 - Realizar saque");
        printf("\n3 - Realizar deposito");
        printf("\n4 - Sair");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        if(opcao == 1){
            printf("\nOpcao Consultar saldo selecionada.");
        }
        else if(opcao == 2){
            printf("\nOpcao Realizar saque selecionada.");
        }
        else if(opcao == 3){
            printf("\nOpcao Realizar deposito selecionada.");
        }
        else if(opcao == 4){
            printf("\nEncerrando o sistema...");
        }
        else{
            printf("\nOpcao invalida!");
        }

    }

}
