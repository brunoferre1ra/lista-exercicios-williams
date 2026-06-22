//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 5 - Encontrar o maior número armazenado no vetor

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i, maior;

printf("EXERCÍCIO 5 - MAIOR NÚMERO DO VETOR\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

maior = vet[0];

for(i=1;i<5;i++){
    if(vet[i] > maior){
        maior = vet[i];
    }
}

printf("\nO maior número digitado foi: %d\n", maior);

}
