#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<string.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    char cor[20];

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-57 - Central do Brinquedo Eletronico                 *");
    printf("\n********************************************************************");

    printf("\nDigite a cor: ");
    scanf("%s", cor);

    if(strcmp(cor,"Verde")==0){
        printf("\nO urso diz: Vamos brincar la fora!");
    }
    else if(strcmp(cor,"Amarelo")==0){
        printf("\nO urso diz: Estou ficando com soninho...");
    }
    else if(strcmp(cor,"Vermelho")==0){
        printf("\nO urso diz: Estou com fome, hora do lanche!");
    }
    else{
        printf("\nCor desconhecida.");
    }

}
