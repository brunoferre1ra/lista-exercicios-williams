#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<string.h>

int main(){

    setlocale(LC_ALL,"portuguese");

    char usuario[20];
    char senha[20];

    printf("\n********************************************************************");
    printf("\n* Aluno: BRUNO FERREIRA FEITOSA - RA 0028782                        *");
    printf("\n* Programa JPA-18 - Login simples                                   *");
    printf("\n********************************************************************");

    printf("\n\nDigite o usuario: ");
    scanf("%s", usuario);

    printf("Digite a senha: ");
    scanf("%s", senha);

    if(strcmp(usuario, "aluno") == 0 && strcmp(senha, "1234") == 0){
        printf("\nAcesso permitido. Bem-vindo a biblioteca digital!");
    }
    else{
        printf("\nAcesso negado. Usuario ou senha incorretos.");
    }

}
