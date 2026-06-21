#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    float altCaminhao, largCaminhao, compCaminhao;
    float altCaixa, largCaixa, compCaixa;
    int qtdAltura, qtdLargura, qtdComprimento, totalCaixas;

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-15 - Quantas caixas cabem no caminhao                *");
    printf("\n********************************************************************");

    printf("\n\nInforme a altura do caminhao: ");
    scanf("%f", &altCaminhao);

    printf("Informe a largura do caminhao: ");
    scanf("%f", &largCaminhao);

    printf("Informe o comprimento do caminhao: ");
    scanf("%f", &compCaminhao);

    printf("\nInforme a altura da caixa: ");
    scanf("%f", &altCaixa);

    printf("Informe a largura da caixa: ");
    scanf("%f", &largCaixa);

    printf("Informe o comprimento da caixa: ");
    scanf("%f", &compCaixa);

    qtdAltura = altCaminhao / altCaixa;
    qtdLargura = largCaminhao / largCaixa;
    qtdComprimento = compCaminhao / compCaixa;

    totalCaixas = qtdAltura * qtdLargura * qtdComprimento;

    printf("\n\nQuantidade de caixas por altura: %d", qtdAltura);
    printf("\nQuantidade de caixas por largura: %d", qtdLargura);
    printf("\nQuantidade de caixas por comprimento: %d", qtdComprimento);
    printf("\nTotal de caixas que cabem no caminhao: %d", totalCaixas);

}
