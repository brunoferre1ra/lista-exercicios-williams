#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int numero, contador, divisores = 0;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-34 - Verificar se um numero e primo                  *");
    printf("\n********************************************************************");

    printf("\n\nDigite um numero: ");
    scanf("%d", &numero);

    for(contador = 1; contador <= numero; contador++){
        if(numero % contador == 0){
            divisores++;
        }
    }

    if(divisores == 2){
        printf("\nO numero %d e PRIMO.", numero);
    }
    else{
        printf("\nO numero %d NAO e primo.", numero);
    }

}
