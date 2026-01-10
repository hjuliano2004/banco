#include <string.h>
#include <stdio.h>
#include <stdlib.h>


#include "login.h"
#include "../../entities/usuario.h"

Usuario* busca(){
    system("clear");

    char nome[63];
    printf("insira seu nome: \n");

    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    for(int i=0;i<lista.length;i++){
        if(strcmp(lista.array[i].nome, nome) == 0){
            return &lista.array[i];
        }
    }

    return NULL;

}

void login(){
    Usuario* resposta = busca();

    if(resposta == NULL){
        printf("usuario não encontrado\n");
    }else if(resposta->sexo == 'h'){
        printf("Bem vindo, %s\n", resposta->nome);
        printf("Saldo: %.2f\n", resposta->saldo);
    }else{
        printf("Bem vinda, %s\n", resposta->nome);
        printf("Saldo: %.2f\n", resposta->saldo);
    }



    printf("Para sair  pressione 'ENTER'\n");
    getchar(); // lê o ENTER
}