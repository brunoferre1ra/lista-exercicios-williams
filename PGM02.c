//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 2 - Somar os elementos de um vetor utilizando +=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int soma=0;
int i;

printf("EXERCÍCIO 2 - SOMA DOS ELEMENTOS DO VETOR\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    soma += vet[i];
}

printf("\nA soma dos elementos do vetor é: %d\n", soma);

return 0;
}
