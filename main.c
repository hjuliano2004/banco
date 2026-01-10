#include <stdio.h>
#include <stdlib.h>
#include <ctype.h> 
#include <string.h>

#include "entities/usuario.h"
#include "services/cadastro/cadastro.h"
#include "services/login/login.h"

int main(){

    int desligar = 0;

    inicializarLista();

        char confirm[4];
        int option = 0;

    do{
        system("clear");


        printf("0 - desligar sistema \n");
        printf("1 - fazer cadastro\n");
        printf("2 - login\n");

        fgets(confirm, sizeof(confirm), stdin);

        option = confirm[0] - '0';

        switch (option){
        case 0:
            desligar = 1;
            break;
        case 1:
            cadastro();
            break;
        case 2: 
            login();
        default:
            continue;
        }
        
    }while(desligar != 1);

    system("clear");

    return 0;
}