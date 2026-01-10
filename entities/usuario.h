#ifndef USUARIO_H
#define USUARIO_H

typedef struct {
    int idade;
    char cpf[15];
    char nome[64];
    float saldo;
    char sexo;
} Usuario;

typedef struct{
    Usuario *array;
    int length;
} list;

extern list lista;

void add(Usuario novo);

void inicializarLista();

#endif