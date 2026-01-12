#include "entradas.h"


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