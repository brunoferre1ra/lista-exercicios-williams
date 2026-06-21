#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int opcao;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-56 - Menu do Fast-Food Digital                       *");
    printf("\n********************************************************************");

    printf("\nDigite o numero do combo: ");
    scanf("%d", &opcao);

    switch(opcao){

        case 1:
            printf("\nCombo Hamburguer + Batata + Refri - R$ 30,00");
            break;

        case 2:
            printf("\nCombo Pizza Brotinho + Refri - R$ 25,00");
            break;

        case 3:
            printf("\nCombo Salada + Suco Natural - R$ 22,00");
            break;

        case 4:
            printf("\nCombo Balde de Frango + Molho - R$ 35,00");
            break;

        default:
            printf("\nOpcao invalida! Escolha de 1 a 4.");
    }

}
