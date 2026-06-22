//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 4 - Contar quantos números negativos existem no vetor utilizando IF e ++

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[5];
int i;
int negativos=0;

printf("EXERCÍCIO 4 - CONTAGEM DE NÚMEROS NEGATIVOS\n\n");
printf("Digite 5 números inteiros:\n");

for(i=0;i<5;i++){
    printf("Número %d: ", i+1);
    scanf("%d",&vet[i]);

    if(vet[i] < 0){
        negativos++;
    }
}

printf("\nQuantidade de números negativos: %d\n", negativos);

}
