#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    int n, contador;
    int termo1 = 0, termo2 = 1, proximo;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-35 - Sequencia de Fibonacci                          *");
    printf("\n********************************************************************");

    printf("\n\nDigite a quantidade de termos: ");
    scanf("%d", &n);

    printf("\nPrimeiros %d termos da sequencia de Fibonacci:\n\n", n);

    for(contador = 1; contador <= n; contador++){

        printf("%d ", termo1);

        proximo = termo1 + termo2;
        termo1 = termo2;
        termo2 = proximo;
    }

}
