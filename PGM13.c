//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 13 - Acrescentar 10 a cada elemento do vetor utilizando +=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;

printf("EXERCÍCIO 13 - ACRESCENTAR 10 A CADA ELEMENTO\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

for(i=0;i<5;i++){
    vet[i] += 10;
}

printf("\nValores após adicionar 10:\n");

for(i=0;i<5;i++){
    printf("%d\n", vet[i]);
}

}
