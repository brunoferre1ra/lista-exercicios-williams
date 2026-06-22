//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 14 - Diminuir 5 de cada elemento do vetor utilizando -=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;

printf("EXERCÍCIO 14 - DIMINUIR 5 DE CADA ELEMENTO\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

for(i=0;i<5;i++){
    vet[i] -= 5;
}

printf("\nValores após diminuir 5:\n");

for(i=0;i<5;i++){
    printf("%d\n", vet[i]);
}

}
