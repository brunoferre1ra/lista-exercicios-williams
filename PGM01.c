//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 1 - Ler e exibir 5 números

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;

printf("EXERCÍCIO 1 - LEITURA E EXIBIÇÃO DE NÚMEROS\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

printf("\nNúmeros digitados:\n");

for(i=0;i<5;i++){
    printf("%d\n",vet[i]);
}


}
