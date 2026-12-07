#include "dicionario.h"
#include <stdio.h>

No *cadastrarPalavra(No *lista, No *nova_palavra){
    if (lista == NULL){
      return nova_palavra;
    }

    No *aux = lista;
    while (aux->proximo != NULL){
        aux = aux->proximo;
    }

    aux->proximo = nova_palavra;
    return lista;
}