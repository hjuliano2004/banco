#include "cadastro.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#include "../../entities/usuario.h"

void cadastro(){
    system("clear");

    Usuario usuario;

    recebeNome(usuario.nome);

    recebeIdade(&usuario.idade);

    recebeCpf(usuario.cpf);

    recebeSexo(&usuario.sexo);

    if (usuario.idade < 18){
        printf("apenas maiores de 18 anos:\n");

        printf("Para sair  pressione 'ENTER'\n");
        getchar(); // lê o ENTER
    }else{
        usuario.saldo = -1;
        add(usuario);
        printf("Conta criada com sucesso!\n");
        printf("Para sair  pressione 'ENTER'\n");
        getchar(); // lê o ENTER
    }
}



void recebeNome(char *dest){
    system("clear");
    printf("Insira seu nome: \n");
    fgets(dest, 63, stdin);
    dest[strcspn(dest, "\n")] = '\0';
}




void recebeIdade(int *idade){
    system("clear");
    printf("Insira sua idade: \n");

    while (1){
        if (scanf("%d", idade) == 1){
            // leitura bem-sucedida
            getchar(); // consome o ENTER
            break;
        }
        else{ // entrada inválida
            printf("Valor inválido! Digite apenas números.\n");
            while (getchar() != '\n')
                ; // limpa o buffe
        }
    }
}




void recebeCpf(char *cpf) {
    int erro;

    do {
        erro = 0;
        system("clear");
        printf("Insira seu CPF (formato XXX.XXX.XXX-XX): \n");

        fgets(cpf, 15, stdin);
        cpf[strcspn(cpf, "\n")] = '\0';

        // Verifica tamanho
        if (strlen(cpf) != 14) {
            erro++;
        } else {
            for (int i = 0; i < 14; i++) {
                switch (i) {
                    case 3:
                    case 7:
                        if (cpf[i] != '.') erro++;
                        break;
                    case 11:
                        if (cpf[i] != '-') erro++;
                        break;
                    default:
                        if (!isdigit((unsigned char)cpf[i])) erro++;
                        break;
                }
            }
        }

        if (erro != 0) {
            system("clear");
            printf("CPF inválido! Use o formato XXX.XXX.XXX-XX\n");
            printf("\n\nPara continuar  pressione 'ENTER'\n");
            getchar();
        }

    } while (erro != 0);
}




void recebeSexo(char *sexo) { 
    int sair = 0;
     do{
        sair = 0; system("clear");
        printf("Selecione seu sexo (1 - Homem) (2 - Mulher): \n");

        int escolha = 0;

        if (scanf("%d", &escolha) == 1) { 

            getchar(); // consome o ENTER
        if (escolha == 1) {
            *sexo = 'h';
            sair = 1;
         } else if (escolha == 2) {
            *sexo = 'm';
            sair = 1;
        } else {
             printf("Opção inválida! Digite 1 ou 2.\n");

        } 
            } else { 
                printf("Entrada inválida! Digite apenas números.\n"); 
                
                while (getchar() != '\n'); // limpa buffer
                } 
            } while (sair == 0);
         }