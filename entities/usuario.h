#ifndef USUARIO_H
#define USUARIO_H

typedef struct {
    int id;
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
extern int sequencia;

void add(Usuario novo);

Usuario* porId(int id);

int deposito(int id, int soma);

void inicializarLista();

#endif