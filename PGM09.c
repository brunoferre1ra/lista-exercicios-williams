//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 9 - Subtrair os elementos do vetor de um valor inicial utilizando -=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int resultado=100;
int i;

printf("EXERCÍCIO 9 - SUBTRAÇÃO DOS ELEMENTOS DO VETOR\n\n");
printf("Digite 5 números inteiros:\n");
printf("Os números serão subtraídos do valor inicial 100.\n\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    resultado -= vet[i];
}

printf("\nResultado final: %d\n", resultado);

}
