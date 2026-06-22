//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 8 - Multiplicar todos os elementos do vetor utilizando *=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int produto=1;
int i;

printf("EXERCÍCIO 8 - MULTIPLICAÇÃO DOS ELEMENTOS DO VETOR\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    produto *= vet[i];
}

printf("\nO resultado da multiplicação é: %d\n", produto);

}
