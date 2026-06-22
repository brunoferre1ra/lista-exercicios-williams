//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 6 - Encontrar o menor número armazenado no vetor

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i, menor;

printf("EXERCÍCIO 6 - MENOR NÚMERO DO VETOR\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

menor = vet[0];

for(i=1;i<5;i++){
    if(vet[i] < menor){
        menor = vet[i];
    }
}

printf("\nO menor número digitado foi: %d\n", menor);

}
