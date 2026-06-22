//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 3 - Contar quantos números positivos existem no vetor utilizando IF e ++

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;
int cont=0;

printf("EXERCÍCIO 3 - CONTAGEM DE NÚMEROS POSITIVOS\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    if(vet[i] > 0){
        cont++;
    }
}

printf("\nQuantidade de números positivos: %d\n", cont);

}
