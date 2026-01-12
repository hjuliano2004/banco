#include "usuario.h"
#include <stdlib.h>
#include <stdio.h>

list lista;
int sequence = 0;

void inicializarLista() {
    lista.array = NULL; 
    lista.length = 0;
}

list all() {
    return lista;
}

Usuario* porId(int id){

    for(int i=0;i<lista.length;i++){
        if(id==lista.array[i].id){
            return &lista.array[i];
        }
    }

    return NULL;
}

void add(Usuario novo) {
    lista.length++;
    sequence++;

    Usuario *tmp = realloc(lista.array, lista.length * sizeof(Usuario));
    if (tmp == NULL) {
        printf("Erro ao realocar memória!\n");
        exit(1);
    }
    lista.array = tmp;

    novo.id = sequence;

    if(novo.saldo < 0){
        novo.saldo = 0;
    }

    lista.array[lista.length - 1] = novo;
}


int deposito(int id, int soma){

    Usuario* usuario = porId(id);

    if(usuario == NULL){
        return 1;
    }
    if(soma <= 0){
        return 2;
    }

    usuario->saldo += soma;
    
    return 0;
};