#include "cadastro.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "../../entities/usuario.h"

void cadastro(){
    system("clear");

    Usuario usuario;

    printf("Insira seu nome: \n");
    fgets(usuario.nome, sizeof(usuario.nome), stdin);
    usuario.nome[strcspn(usuario.nome, "\n")] = '\0';


    printf("Insira sua idade: \n");
    scanf("%d%*c", &usuario.idade);

    printf("Insira seu CPF: \n");
    fgets(usuario.cpf, sizeof(usuario.cpf), stdin);
    usuario.cpf[strcspn(usuario.cpf, "\n")] = '\0';

    printf("Selecione seu sexo (1 - Homem)  (2 - Mulher): \n");

    int sexo = 0;
    scanf("%d%*c", &sexo);

    if(sexo == 1){
        usuario.sexo = 'h';
    }else{
        usuario.sexo = 'm';
    }

    if(usuario.idade < 18){
        printf("apenas maiores de 18 anos:\n");

        printf("Para sair  pressione 'ENTER'\n");
        getchar(); // lê o ENTER
    }else{
        add(usuario);
        printf("Conta criada com sucesso!\n");
        printf("Para sair  pressione 'ENTER'\n");
        getchar(); // lê o ENTER
    }


}