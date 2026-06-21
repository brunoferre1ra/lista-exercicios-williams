#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int pedido;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-16 - Multiplo de 3 e/ou 5                            *");
    printf("\n********************************************************************");

    printf("\n\nInforme o numero do pedido: ");
    scanf("%d", &pedido);

    if(pedido % 3 == 0 && pedido % 5 == 0){
        printf("\nParabens! O cliente ganhou um refrigerante e uma sobremesa.");
    }
    else if(pedido % 3 == 0){
        printf("\nParabens! O cliente ganhou um refrigerante.");
    }
    else if(pedido % 5 == 0){
        printf("\nParabens! O cliente ganhou uma sobremesa.");
    }
    else{
        printf("\nO cliente nao ganhou nenhum brinde.");
    }

}
