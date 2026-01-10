#include "usuario.h"
#include <stdlib.h>
#include <stdio.h>

list lista;

void inicializarLista() {
    lista.array = NULL; 
    lista.length = 0;
}

list all() {
    return lista;
}

void add(Usuario novo) {
    lista.length++;

    Usuario *tmp = realloc(lista.array, lista.length * sizeof(Usuario));
    if (tmp == NULL) {
        printf("Erro ao realocar memória!\n");
        exit(1);
    }
    lista.array = tmp;

    novo.saldo = 0;

    lista.array[lista.length - 1] = novo;
}