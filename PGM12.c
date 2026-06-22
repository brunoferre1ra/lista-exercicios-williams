//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 12 - Contar quantos números pares existem no vetor utilizando IF e ++

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int pares=0;
int i;

printf("EXERCÍCIO 12 - CONTAGEM DE NÚMEROS PARES\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    if(vet[i] % 2 == 0){
        pares++;
    }
}

printf("\nQuantidade de números pares: %d\n", pares);

}
