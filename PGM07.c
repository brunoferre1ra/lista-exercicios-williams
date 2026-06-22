//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 7 - Somar apenas os números pares do vetor utilizando IF e +=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int soma=0;
int i;

printf("EXERCÍCIO 7 - SOMA DOS NÚMEROS PARES\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    if(vet[i] % 2 == 0){
        soma += vet[i];
    }
}

printf("\nA soma dos números pares é: %d\n", soma);

}
