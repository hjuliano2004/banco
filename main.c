#include <stdio.h>
#include <stdlib.h>
#include <ctype.h> 
#include <string.h>

#include "entities/usuario.h"
#include "services/cadastro/cadastro.h"
#include "services/login/login.h"


void padroes();//faz inicialização de usuarios padrão

int main(){

    int desligar = 0;

    inicializarLista();
        padroes();

        char confirm[4];
        int option = 0;

    do{
        system("clear");


        printf("0 - Desligar o sistema \n");
        printf("1 - Fazer cadastro\n");
        printf("2 - Login\n");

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


void padroes(){

    Usuario lista[5] = {
    {0, 25, "133.344.229-01", "Andrade Souza", 3570.45, 'h'},
    {0, 30, "222.111.333-44", "Maria Oliveira", 4200.00, 'm'},
    {0, 19, "555.666.777-88", "Carlos Silva", 1500.75, 'h'},
    {0, 42, "999.888.777-66", "Fernanda Costa", 9800.20, 'm'},
    {0, 28, "111.222.333-55", "João Pereira", 2750.90, 'h'}
};

for(int i=0;i<5;i++){
    add(lista[i]);
}


}