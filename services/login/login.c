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

    dadosUsuario(resposta);

    opcoes(resposta);
}

void opcoes(Usuario* usuario){

    int sair = 0;

    do{

        dadosUsuario(usuario);

        
        printf("1 - Transferencia\n");
        printf("2 - saque\n");
        printf("3 - Depósito\n");
        printf("0 - Sair\n");

        char opcao[5];

        scanf("%s", opcao);
        int c;

        while ((c = getchar()) != '\n' && c != EOF);

        switch (opcao[0]){
            case '1':
            /* code */
                transferencia(usuario);
            break;
            case '2':
             /* code */

            break;
            case '3':
             /* code */

            break;
        default:

        sair = 1;
            break;
        }
    }while(sair == 0);


}

void transferencia(Usuario* usuario){
    system("clear");

        int requisicao;
        int id = 0;
        int valor = 0;
        int sair = 0;
    
    do{

        requisicao = 0;
        sair = 0;

        id = lerInteiro("Insira o numero ID da conta alvo\n");

    do{
        valor = lerInteiro("Insira o valor de transferencia\n");
        if(valor > usuario->saldo){
            printf("Saldo insuficiente\n");
        }else{
            break;
        }
        
    }while(1);

    requisicao = deposito(id, valor);

    if(requisicao > 0){
        sair = lerInteiro("Tentar novamente?(0 - não | 1 - sim)\n");
    }

    

}while(requisicao != 0 || sair != 0);

if(requisicao == 0){
    usuario->saldo -= valor;
}



}


int lerInteiro(char *mensagem) { 
    int valor;
    int resultado;
      do{
        printf("%s\n", mensagem);
        resultado = scanf("%d", &valor);
    if (resultado != 1) {
        printf("Entrada inválida! Tente novamente.\n");
          // limpa buffer
           while(getchar() != '\n');
           }
         } while (resultado != 1);
         return valor;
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