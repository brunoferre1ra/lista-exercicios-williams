#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int opcao;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-48 - Menu com opcao de sair                         *");
    printf("\n********************************************************************");

    do{

        printf("\n\n1 - Mensagem");
        printf("\n2 - Sair");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        if(opcao == 1){
            printf("\nVoce escolheu a mensagem!\n");
        }

    }while(opcao != 2);

    printf("\nPrograma encerrado.");

}
