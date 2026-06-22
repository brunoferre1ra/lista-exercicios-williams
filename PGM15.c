//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 15 - Calcular a média dos elementos armazenados no vetor

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int soma=0;
float media;
int i;

printf("EXERCÍCIO 15 - CÁLCULO DA MÉDIA\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    soma += vet[i];
}

media = soma / 5.0;

printf("\nA média dos números digitados é: %.2f\n", media);

}
