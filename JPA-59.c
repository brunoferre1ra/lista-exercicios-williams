#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    char direcao;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-59 - Assistente de Direcao                           *");
    printf("\n********************************************************************");

    printf("\nDigite uma letra (N,S,L,O): ");
    scanf(" %c", &direcao);

    switch(direcao){

        case 'N':
            printf("\nSeguir para o Norte.");
            break;

        case 'S':
            printf("\nSeguir para o Sul.");
            break;

        case 'L':
            printf("\nVirar a Leste (Direita).");
            break;

        case 'O':
            printf("\nVirar a Oeste (Esquerda).");
            break;

        default:
            printf("\nComando invalido! Pare o robo.");
    }

}
