//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 11 - Exibir os elementos do vetor em ordem inversa utilizando --

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;

printf("EXERCÍCIO 11 - EXIBIÇÃO EM ORDEM INVERSA\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);
}

printf("\nNúmeros em ordem inversa:\n");

for(i=4;i>=0;i--){
    printf("%d\n", vet[i]);
}

}
