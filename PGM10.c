//BRUNO FERREIRA FEITOSA - 0028782
//Exercício 10 - Dividir um valor inicial pelos números informados utilizando /=

#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL,"portuguese");

int vet[3];
int valor=64;
int i;

printf("EXERCÍCIO 10 - DIVISÃO SUCESSIVA\n\n");
printf("Digite 3 números inteiros diferentes de zero:\n");
printf("O valor inicial 64 será dividido por eles.\n\n");

for(i=0;i<3;i++){
    printf("Divisor %d: ", i+1);
    scanf("%d",&vet[i]);

    if(vet[i] != 0){
        valor /= vet[i];
    }
}

printf("\nResultado final: %d\n", valor);

}
