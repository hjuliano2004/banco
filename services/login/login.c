#include <string.h>
#include <stdio.h>
#include <stdlib.h>


#include "login.h"
#include "../../entities/usuario.h"
#include "../menuUsuario/menu.h"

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

    dadosUsuario(resposta);

    opcoes(resposta);
}


void dadosUsuario(Usuario *resposta){
    system("clear");

    char pronome[6] = "vindo";

    if(resposta == NULL){
        printf("usuario não encontrado\n");
    }else if(resposta->sexo == 'm'){
        strcpy(pronome, "vinda");
    }

        printf("Bem %s, %s\n", pronome, resposta->nome);
        printf("Id: %d\n", resposta->id);
        printf("Saldo: %.2f\n", resposta->saldo);
}