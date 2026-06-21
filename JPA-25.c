#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float media;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-25 - Notas e aprovacao                               *");
    printf("\n********************************************************************");

    printf("\n\nDigite a media final do aluno: ");
    scanf("%f", &media);

    if(media >= 7){
        printf("\nAluno APROVADO.");
    }
    else if(media >= 5){
        printf("\nAluno em RECUPERACAO.");
    }
    else{
        printf("\nAluno REPROVADO.");
    }

}
